#include <iostream>
#include <vector>
#include <string>
#include "Book.h"
#include "Date.h"
#include "Author.h"

Book::Book(const std::string& title, const Author& author, const std::string& language, const std::string& literary_genre, const Date& publish_date, const std::string& isbn_number) : 
title_(title), author_(author), language_(language), literary_genre_(literary_genre), publish_date_(publish_date), isbn_number_(isbn_number), last_borrowers_id_(0)
{

}

const std::string& Book::get_title() const{
	return title_;
}

const Author& Book::get_author() const{
	return author_;
}

const std::string& Book::get_language() const{
	return language_;
}

const std::string& Book::get_literary_genre() const{
	return literary_genre_;
}

const Date& Book::get_publish_date() const{
	return publish_date_;
}

const std::string& Book::get_isbn_number() const{
	return isbn_number_;
}

const std::vector<std::string>& Book::get_last_borrowers_id() const{
	return last_borrowers_id_;
}

// Setters

void Book::set_title(const std::string& new_title){
	if(new_title.empty()) return;
	title_ = new_title;
}

void Book::set_author(const Author& new_author){
	if(new_author.is_empty()) return;
	author_ = new_author;
}

void Book::set_language(const std::string& new_language){
	if(new_language.empty()) return;
	language_ = new_language;
}

void Book::set_literary_genre(const std::string& new_literary_genre){
	if(new_literary_genre.empty()) return;
	literary_genre_ = new_literary_genre;
}

void Book::set_publish_date(const Date& new_publish_date){
	publish_date_ = new_publish_date;
}

void Book::set_isbn_number(const std::string& new_isbn_number){
	if(new_isbn_number.empty()) return;
	isbn_number_ = new_isbn_number;
}

void Book::add_last_borrowers_id(const std::string& isbn_number_to_add){
	last_borrowers_id_.push_back(isbn_number_to_add);
}


std::ostream& operator<<(std::ostream& os, const Book& b){
	os << "\nTitle : " << b.get_title() << "\nAuthor" << b.get_author() << "\nLanguage : " << b.get_language() << "\nGenre : " << b.get_literary_genre() << "\nDate de publication : " << b.get_publish_date() << "Numero ISBN : " << b.get_isbn_number();
	os << "\nPrécédants emprunteurs :";
	for(std::string id : b.get_last_borrowers_id()){
		os << "\n\t- " << id;
	}
	return os;
}