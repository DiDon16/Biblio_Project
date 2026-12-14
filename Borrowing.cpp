#include<iostream>
#include "Book.h"
#include "Date.h"
#include "Reader.h"
#include "Borrowing.h"

Borrowing::Borrowing(const Book& book, const Reader& reader) :
borrowing_date_(Date::today()), book_to_borrow_(book), borrower_(reader), book_return_date_(Date()) {

}


const Date& Borrowing::get_borrowing_date() const{
	return borrowing_date_;
}

const Book& Borrowing::get_book_to_borrow() const{
	return book_to_borrow_;
}

const Reader& Borrowing::get_borrower() const{
	return borrower_;
}

const Date& Borrowing::get_book_return_date() const{
	return book_return_date_;
}

void Borrowing::show() const{
	std::cout << " °°° Borrowing on : " << borrowing_date_ << std::endl;
	std::cout << " °°° Book to borrow : " << book_to_borrow_ << std::endl;
	std::cout << " °°° Book borrowed by : " << borrower_ << std::endl;
}

std::ostream& operator<<(std::ostream& os, const Borrowing& b){
	os << "\n***Borrowing date***\n " << b.get_borrowing_date() << "\n***Borrowed book*** " << b.get_book_to_borrow() << "\n\n***Reader*** " << b.get_borrower();
	
	return os;
}