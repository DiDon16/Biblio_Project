#include<iostream>
#include "Date.h"
#include "Author.h"
#include "Book.h"
#include "Reader.h"
#include "Borrowing.h"

int main(int argc, char const *argv[])
{
	Date my_birth(16, 10, 2003);
	Date pub_date(16, 10, 1898);
	Date pub_date2(16, 9, 1898);
	// Date today_date = Date::today();

	Author author1("123456789", "TABA", "Chade", my_birth);
	Author author2("525263991", "OKGOOGLE", "Paris", my_birth);

	Book b1("Les marées du Sud", author1, "Français", "Aventure", pub_date, "BSN6A5AY");
	b1.add_last_borrowers_id("LELEMARTY78");
	b1.set_title("Les bonbons des maccabes !");
	b1.set_author(author2);
	b1.set_publish_date(pub_date2);

	Reader r1("12AZE34", "BORISCO", "Bilal");
	r1.add_borrowed_book(b1);

	Borrowing borrow1( b1, r1);

	std::cout << borrow1 << std::endl;

	// std::cout << r1 << std::endl;


	return 0;
}