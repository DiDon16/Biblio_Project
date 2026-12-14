#include<iostream>
#include "Date.h"

#include <chrono>
#include <format>






bool Date::valide_date(int day, int month, int year){
	if((day < 1) || (day > 31)) return false;
	if((month < 1) || (month > 12)) return false;
	if (month == 2) {
        bool bissextile = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
        if (day > (bissextile ? 29 : 28)) return false;
    }
	if (((month == 4) || (month == 6) || 
		 (month == 9) || (month == 11)) && (day > 30)) return false;
	// if(year < 2026) return false;
	// if(year == 2026 && month != 12) return false;


	return true;
}

Date::Date() : day_(0), month_(0), year_(0){};


Date::Date(int day, int month, int year) : day_(day), month_(month), year_(year) {
	if (!valide_date(day, month, year)) {
        throw std::invalid_argument("Invalid date: " 
            + std::to_string(day) + "/" 
            + std::to_string(month) + "/" 
            + std::to_string(year));
    }
}

// 3. Fabrique statique : date d'aujourd'hui (C++20)
Date Date::today() {
    auto now = std::chrono::zoned_time{
        std::chrono::current_zone(), 
        std::chrono::system_clock::now()
    };
    
    auto jours = std::chrono::floor<std::chrono::days>(now.get_local_time());
    std::chrono::year_month_day ymd{jours};

    // On réutilise notre constructeur paramétré (qui validera aussi la date)
    return Date(
        static_cast<unsigned>(ymd.day()),
        static_cast<unsigned>(ymd.month()),
        static_cast<int>(ymd.year())
    );
}


int Date::get_day() const{
	return day_;
}

int Date::get_month() const{
	return month_;
}

int Date::get_year() const{
	return year_;
}

bool Date::exists() const{
	return day_ != 0 && month_ != 0 && year_ != 0;
}

void Date::show() const{
	std::cout << day_ << "/" << std::to_string(month_) << "/" << std::to_string(year_) << std::endl;
}

std::ostream& operator<<(std::ostream& os, const Date& d) {
	os << std::format("{:02d}/{:02d}/{}\n", d.get_day(), d.get_month(), d.get_year());
	return os;
}