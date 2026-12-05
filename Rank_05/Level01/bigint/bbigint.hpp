#ifndef BBIGINT_HPP
#define BBIGINT_HPP

#include <string>
#include <ostream>
class bigint
{
private:
	std::string _value;

public:
	bigint();
	bigint(unsigned int n);
	bigint(const bigint &obj);
	bigint &operator=(const bigint &obj);

	~bigint();
};

std::ostream operator<<(std::ostream out, const bigint &obj);

#endif