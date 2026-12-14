#ifndef BORROWING_H
#define BORROWING_H

#include<iostream>
#include "Book.h"
#include "Date.h"
#include "Reader.h"


class Borrowing{
private:
	Date borrowing_date_;
	Book book_to_borrow_;
	Reader borrower_;
	Date book_return_date_;

public:
	Borrowing(const Book& book, const Reader& reader);

	const Date& get_borrowing_date() const;
	const Book& get_book_to_borrow() const;
	const Reader& get_borrower() const;
	const Date& get_book_return_date() const;

	void show() const;
};


std::ostream& operator<<(std::ostream& os, const Borrowing& b);










#endif