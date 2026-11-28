#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <string>
#include <ostream>

class bigint
{
private:
	std::string _num;

public:
	bigint();
	bigint(unsigned int num);
	bigint(const bigint &obj);
	
	bigint &operator=(const bigint &obj);
	
	bool operator==(const bigint &obj) const;
	bool operator!=(const bigint &obj) const;

	bool operator<(const bigint &obj) const;
	bool operator<=(const bigint &obj) const;
	bool operator>(const bigint &obj) const;
	bool operator>=(const bigint &obj) const;
	

	bigint &operator+=(const bigint &obj);
	bigint operator+(const bigint &obj) const;

	bigint &operator++();
	bigint operator++(int);

	bigint &operator<<=(const int n);
	bigint operator<<(const int n) const;
	bigint &operator>>=(const int n);
	bigint operator>>(const int n) const;

	bigint &operator<<=(const bigint& obj);
	bigint operator<<(const bigint& obj) const;
	bigint &operator>>=(const bigint& obj);
	bigint operator>>(const bigint& obj) const;

	std::string getNum() const;

	~bigint();
};

std::ostream &operator<<(std::ostream &out, const bigint &obj);

#endif