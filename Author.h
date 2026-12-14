#ifndef AUTHOR_H
#define AUTHOR_H

#include <iostream>
#include <string>
#include "Date.h"

class Author{

private:
	std::string id_;
	std::string lastname_;
	std::string surname_;
	Date birthday_;

public:
	Author(const std::string& id, const std::string& lastname, const std::string& surname, const Date& birthday);
	std::string get_id() const;
	std::string get_lastname() const;
	std::string get_surname() const;
	Date get_birthday() const;

	void set_id(const std::string& new_id);
	void set_lastname(const std::string& new_lastname);
	void set_surname(const std::string& new_surname);
	void set_birthday(const Date& new_birthday);

	void show() const;

	bool is_empty() const;

};


std::ostream& operator<<(std::ostream& os, const Author& a);



#endif