#include "bigint.hpp"
#include <string>
#include <iostream>

bigint::bigint(void) : digits(1, 0)
{}

bigint::~bigint(void)
{}

bigint::bigint(long long unsigned n)
{
	if (n == 0)
		digits.push_back(0);
	while(n > 0)
	{
		digits.push_back(n % 10);
		n = n / 10;
	}
}

//int 	bigint::to_int() const
//{
//}

bigint::bigint(std::string n)
{

	if (n.empty())
		digits.push_back(0);

	std::string::iterator it = n.end();
	while(it != n.begin())
	{	
		it--;
		if (*it >= '0' && *it <= '9')
			digits.push_back(*it - '0');
	}
	if (digits.empty())
		digits.push_back(0);
	trim();

}

bigint::bigint(bigint const &rhs)
{
	*this = rhs;
}

bigint 	&bigint::operator=(bigint const &rhs)
{
	if (this != &rhs)
		this->digits = rhs.digits;
	return (*this);
}

std::ostream 	&operator<<(std::ostream &out, bigint const &rhs)
{
	std::size_t i = rhs.digits.size();
	while (i > 0)
	{
		std::cout << rhs.digits[i - 1];
		i--;
	}
	return (out);
}

void	bigint::trim()
{
	while(digits.size() > 1 && digits.back() == 0)
		digits.pop_back();
}

bigint 	&bigint::operator+=(bigint const &rhs)
{
	int 	sum = 0;
	int 	carry = 0;
	size_t 	i = 0;

	while(i < digits.size() || i < rhs.digits.size() || carry)
	{
		if (i < digits.size())
			sum = sum + digits[i];
		if (i < rhs.digits.size())
			sum = sum + digits[i];
		if (i < digits.size())
			digits[i] = sum % 10;
		else
			digits.push_back(sum % 10);
		carry = sum / 10;
		i++;
	}
	return (*this);
}

bigint 	&bigint::operator+(bigint const &rhs)
{
	*this = *this + rhs;
	return (*this);
}
