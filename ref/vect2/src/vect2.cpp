#include "vect2.hpp"
#include <iostream>

vect2::vect2(void) : x(0), y(0)
{}

vect2::~vect2(void)
{}

vect2::vect2(int a, int b) : x(a), y(b)
{}

vect2::vect2(const vect2 &rhs) : x(rhs.x), y(rhs.y)
{}

vect2 	&vect2::operator=(const vect2 &rhs)
{
	if (this != &rhs)
	{
		this->x = rhs.x;
		this->y = rhs.y;
	}
	return (*this);
}

std::ostream 	&operator<<(std::ostream &out, const vect2 &rhs)
{
	std::cout << "{" << rhs.x << ", " << rhs.y << "}";
	return (out);
}

int 	&vect2::operator[](int index)
{
	if (index == 0)
		return (this->x);
	else 
		return (this->y);
}

int 	vect2::operator[](int index) const
{
	if (index == 0)
	{
		return (this->x);
	}
	else
	{
		return (this->y);
	}
}

vect2	vect2::operator++(int empty)
{
	(void)empty;
	vect2 	tmp(*this);
	this->x++;
	this->y++;
	return (tmp);
}

vect2	&vect2::operator++(void)
{
	this->x++;
	this->y++;
	return (*this);
}

vect2	vect2::operator--(int empty)
{
	(void)empty;
	vect2 	tmp(*this);
	this->x--;
	this->y--;
	return (tmp);
}

vect2	&vect2::operator--(void)
{
	this->x--;
	this->y--;
	return (*this);
}

vect2 	&vect2::operator+=(const vect2 &rhs)
{
	this->x += rhs.x;
	this->y += rhs.y;
	return (*this);
}

vect2 	&vect2::operator-=(const vect2 &rhs)
{
	this->x -= rhs.x;
	this->y -= rhs.y;
	return (*this);
}

vect2 	&vect2::operator*=(int nb)
{
	this->x *= nb;
	this->y *= nb;
	return (*this);
}

vect2 	vect2::operator+(const vect2 &rhs) const
{
	vect2 tmp(*this);

	tmp += rhs;
	return (tmp);
}

vect2 	vect2::operator-(const vect2 &rhs) const
{
	vect2 tmp(*this);

	tmp -= rhs;
	return (tmp);
}

vect2 	vect2::operator*(int nb) const
{
	vect2 tmp(*this);

	tmp *= nb;
	return (tmp);
}

vect2 	operator*(int n, vect2 &rhs)
{
	return (rhs * n);
}

vect2 	vect2::operator-(void)
{
	vect2 tmp(*this);
	tmp *= -1;
	return (tmp);
}

bool 	vect2::operator==(const vect2 &rhs) const
{
	if (this->x == rhs.x && this->y == rhs.y)
		return (true);
	return (false);
}

bool 	vect2::operator!=(const vect2 &rhs) const
{
	if (this->x != rhs.x || this->y != rhs.y)
		return (true);
	return (false);
}
