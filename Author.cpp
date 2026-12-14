#include <iostream>
#include <string>
#include "Date.h"
#include "Author.h"

Author::Author(const std::string& id, const std::string& lastname, const std::string& surname, const Date& birthday) : 
id_(id), lastname_(lastname), surname_(surname), birthday_(birthday) {

}

std::string Author::get_id() const{
	return id_;
}

std::string Author::get_lastname() const{
	return lastname_;
}

std::string Author::get_surname() const{
	return surname_;
}

Date Author::get_birthday() const{
	return birthday_;
}

void Author::set_id(const std::string& new_id){
	if(new_id == id_) return;
	id_ = new_id;
}

void Author::set_lastname(const std::string& new_lastname){
	if(new_lastname == lastname_) return;
	lastname_ = new_lastname;
}

void Author::set_surname(const std::string& new_surname){
	if(new_surname == surname_) return;
	surname_ = new_surname;
}

void Author::set_birthday(const Date& new_birthday){

	birthday_ = new_birthday;
}

void Author::show() const{
	std::cout << "\nLastname : " << lastname_ << "\nSurname : " << surname_ << "\nId : " << id_ << "\nBirthday : " << birthday_ << std::endl;
}

bool Author::is_empty() const{
	if(id_.empty()) return true;
	return false;
}

std::ostream& operator<<(std::ostream& os, const Author& a) {
	os << "\nLastname : " << a.get_lastname() << "\nSurname : " << a.get_surname() << "\nId : " << a.get_id() << "\nBirthday : " << a.get_birthday();
	return os;
}