#include<iostream>
#include <string>
#include <vector>
#include "Reader.h"
#include "Book.h"

Reader::Reader(const std::string& id, const std::string& lastname, const std::string& surname) : 
id_(id), lastname_(lastname), surname_(surname), last_books_borrowed_ISBN_(0)
{

}

const std::string& Reader::get_id() const{
	return id_;
}

const std::string& Reader::get_lastname() const{
	return lastname_;
}

const std::string& Reader::get_surname() const{
	return surname_;
}

const std::vector<std::string>& Reader::get_last_books_borrowed_ISBN() const{
	return last_books_borrowed_ISBN_;
}


void Reader::add_borrowed_book(const Book& b){
	last_books_borrowed_ISBN_.push_back(b.get_isbn_number());
}


std::ostream& operator<<(std::ostream& os, const Reader& r){
	os << "\nId : " << r.get_id() << "\nLastname : " << r.get_lastname() << "\nSurname : " << r.get_surname() << "\nLast borrowed books ISBN : ";
	
	for(std::string isbn : r.get_last_books_borrowed_ISBN()){
		os << "\n\t- " << isbn;
	}
	
	return os;
}