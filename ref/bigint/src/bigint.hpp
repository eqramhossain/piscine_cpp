#ifndef bigint_hpp
#define bigint_hpp

#include <vector>
#include <string>
#include <iostream>

class bigint {

	private:
		std::vector<int> digits;
		void	trim();
		//int	to_int() const;

	public:
		bigint(void);
		~bigint();

		bigint(long long unsigned n);
		bigint(std::string n);
		bigint(bigint const &rhs);
		bigint &operator=(bigint const &rhs);

		friend	std::ostream	&operator<<(std::ostream &out, bigint const &rhs);

		bigint 	&operator+=(bigint const &rhs);
		bigint 	&operator+(bigint const &rhs);

};

#endif
