#include "vvect2.hpp"

vect2::vect2()
{
	_value[0] = 0;
	_value[1] = 0;
}

vect2::vect2(int a, int b)
{
	_value[0] = a;
	_value[1] = b;
}

vect2::vect2(const vect2 &obj)
{
	_value[0] = obj._value[0];
	_value[1] = obj._value[1];
}

vect2 &vect2::operator=(const vect2 &obj)
{
	_value[0] = obj._value[0];
	_value[1] = obj._value[1];
	return *this;
}

int vect2::operator[](int n) const
{
	int ans = _value[n];
	return ans;
}

int &vect2::operator[](int n)
{
	return _value[n];
}

vect2 vect2::operator++(int)
{
	vect2 tmp(*this);
	_value[0]++;
	_value[1]++;
	return tmp;
}

vect2 &vect2::operator++()
{
	_value[0]++;
	_value[1]++;
	return *this;
}

vect2 vect2::operator--(int)
{
	vect2 tmp(*this);
	_value[0]--;
	_value[1]--;
	return tmp;
}

vect2 &vect2::operator--()
{
	_value[0]--;
	_value[1]--;
	return *this;
}

vect2 &vect2::operator+=(const vect2 &obj)
{
	_value[0] += obj._value[0];
	_value[1] += obj._value[1];

	return *this;
}

vect2 &vect2::operator-=(const vect2 &obj)
{
	_value[0] -= obj._value[0];
	_value[1] -= obj._value[1];

	return *this;
}

vect2 &vect2::operator*=(const vect2 &obj)
{
	_value[0] *= obj._value[0];
	_value[1] *= obj._value[1];

	return *this;
}

vect2 vect2::operator+(const vect2 &obj) const
{
	vect2 tmp(*this);
	tmp += obj;
	return tmp;
}

vect2 vect2::operator-(const vect2 &obj) const
{
	vect2 tmp(*this);
	tmp -= obj;
	return tmp;
}

vect2 &vect2::operator*=(const int n)
{
	_value[0] *= n;
	_value[1] *= n;

	return *this;
}

vect2 vect2::operator*(const int n) const
{
	vect2 tmp(*this);
	tmp *= n;

	return tmp;
}

vect2 vect2::operator-() const
{
	vect2 tmp(*this);

	tmp._value[0] = -_value[0];
	tmp._value[1] = -_value[1];
	return tmp;
}

bool vect2::operator==(const vect2& obj)
{
	if (_value[0] == obj[0] && _value[1] == obj[1])
		return true;
	return false;
}

bool vect2::operator!=(const vect2& obj)
{
	return !(*this == obj);
}

vect2::~vect2()
{
}

std::ostream &operator<<(std::ostream &out, const vect2 &obj)
{
	out << "{" << obj[0] << ", " << obj[1] << "}";

	return out;
}

vect2 operator*(const int n, const vect2 &obj)
{
	vect2 tmp(obj);

	tmp *= n;
	return tmp;
}