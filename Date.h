#ifndef DATE_H
#define DATE_H


class Date{
private:
	//attributs
	int day_;
	int month_;
	int year_;

	//private methode
	bool valide_date(int day, int month, int year);

public:
	// 1. Date vide (0/0/0)
    Date();
    // 2. Date personnalisée
    Date(int day, int month, int year);
    // 3. Date du jour (méthode statique)
    static Date today();

	int get_day() const;
	int get_month() const;
	int get_year() const;
	bool exists() const;
	void show() const;
};


// Définition de l'opérateur <<
std::ostream& operator<<(std::ostream& os, const Date& d);


#endif