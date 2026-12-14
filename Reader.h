#ifndef LECTEUR_H
#define LECTEUR_H

#include<string>
#include<iostream>
#include<string>
#include<vector>
#include "Book.h"

class Reader{

//Peut emprunter des livres et les rendre.

private:
	std::string id_;
	std::string lastname_;
	std::string surname_;
	std::vector<std::string> last_books_borrowed_ISBN_;

public:
	Reader(const std::string& id, const std::string& lastname, const std::string& surname);
	const std::string& get_id() const;
	const std::string& get_lastname() const;
	const std::string& get_surname() const;
	const std::vector<std::string>& get_last_books_borrowed_ISBN() const;

	void add_borrowed_book(const Book& b);
};


std::ostream& operator<<(std::ostream& os, const Reader& r);





#endif