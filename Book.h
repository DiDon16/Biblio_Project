#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
#include <vector>
#include "Date.h"
#include "Author.h"

class Book {
private:
	std::string title_;
	Author author_;
	std::string language_;
	std::string literary_genre_;
	Date publish_date_;
	std::string isbn_number_;
	std::vector<std::string> last_borrowers_id_;

public:
	Book(const std::string& title, const Author& author, const std::string& language, const std::string& literary_genre, const Date& publish_date_, const std::string& isbn_number);
	const std::string& get_title() const;
	const Author& get_author() const;
	const std::string& get_language() const;
	const std::string& get_literary_genre() const;
	const Date& get_publish_date() const;
	const std::string& get_isbn_number() const;
	const std::vector<std::string>& get_last_borrowers_id() const;

	void set_title(const std::string& new_title);
	void set_author(const Author& new_author);
	void set_language(const std::string& new_language);
	void set_literary_genre(const std::string& new_literary_genre);
	void set_publish_date(const Date& new_publish_date);
	void set_isbn_number(const std::string& new_isbn_number);
	void add_last_borrowers_id(const std::string& isbn_number_to_add);

};


std::ostream& operator<<(std::ostream& os, const Book& b);




#endif