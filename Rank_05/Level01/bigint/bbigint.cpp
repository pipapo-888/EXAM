#include "bbigint.hpp"

bigint::bigint() : _value("0")
{
}

bigint::bigint(unsigned int n)
{
	if (n == 0)
		_value = "0";
	while (n)
	{
		char c = n % 10 + '0';
		_value = c + _value;
		n /= 10;
	}
}

bigint::bigint(const bigint &obj)
{
	_value = obj._value;
}

bigint &bigint::operator=(const bigint &obj)
{
	_value = obj._value;
	return *this;
}