#include "bigint.hpp"

#include <iostream>
#include <algorithm>
#include <sstream>

bigint::bigint() : _num("0")
{
}

bigint::bigint(unsigned int num)
{
	if (num == 0)
		_num = "0";
	while (num)
	{
		char c = num % 10 + '0';
		_num = c + _num;
		num /= 10;
	}
}

bigint::bigint(const bigint &obj) : _num(obj._num) {}

bigint &bigint::operator=(const bigint &obj)
{
	if (this == &obj)
		return *this;

	_num = obj._num;
	return *this;
}

bool bigint::operator==(const bigint &obj) const
{
	return (_num == obj._num);
}

bool bigint::operator!=(const bigint &obj) const
{
	return !(_num == obj._num);
}

bool bigint::operator<(const bigint &obj) const
{
	if (_num.size() != obj._num.size())
		return _num.size() < obj._num.size();
	return _num < obj._num;
}

bool bigint::operator<=(const bigint &obj) const
{
	if (_num.size() != obj._num.size())
		return _num.size() < obj._num.size();
	return _num <= obj._num;
}

bool bigint::operator>(const bigint &obj) const
{
	return obj < *this;
}

bool bigint::operator>=(const bigint &obj) const
{
	return obj <= *this;
}



bigint &bigint::operator+=(const bigint &obj)
{
	std::string result;
	int carry = 0;

	int i = _num.size() - 1;
	int j = obj._num.size() - 1;

	while (i >= 0 || j >= 0 || carry)
	{
		int sum = carry;
		if (i >= 0)
			sum += _num.at(i) - '0';
		if (j >= 0)
			sum += obj._num.at(j) - '0';
		carry = sum / 10;
		sum %= 10;
		result.push_back(sum + '0');
		i--;
		j--;
	}

	std::reverse(result.begin(), result.end());
	_num = result;
	return *this;
}

bigint bigint::operator+(const bigint &obj) const
{
	bigint tmp(*this);

	tmp += obj;

	return tmp;
}

bigint &bigint::operator++()
{
	*this += bigint(1);
	return *this;
}

bigint bigint::operator++(int)
{
	bigint tmp(*this);
	*this += bigint(1);
	return tmp;
}

bigint &bigint::operator<<=(const int n)
{
	if (_num == "0")
		return *this;
	for (int i = 0; i < n; i++)
		_num.push_back('0');
	return *this;
}

bigint bigint::operator<<(const int n) const
{
	bigint tmp(*this);
	tmp <<= n;
	return tmp;
}

bigint &bigint::operator>>=(const int n)
{
	int len = _num.size();

	if (n >= len)
		_num = "0";
	else
		_num.erase(_num.size() - n, n);
	return *this;
}

bigint bigint::operator>>(const int n) const
{
	bigint tmp(*this);
	tmp >>= n;
	return tmp;
}

unsigned int ft_toint(const std::string &str)
{
	std::stringstream ss(str);
	unsigned int num = 0;
	ss >> num;

	return num;
}

bigint &bigint::operator>>=(const bigint &obj)
{
	unsigned int n = ft_toint(obj._num);
	*this >>= n;
	return *this;
}

std::string bigint::getNum() const
{
	return _num;
}

bigint::~bigint() {}

std::ostream &operator<<(std::ostream &out, const bigint &obj)
{
	out << obj.getNum();
	return out;
}