#ifndef vect2_hpp
#define vect2_hpp

#include <iostream>

class 	vect2
{
	private:
		int	x;
		int 	y;

	public:
		vect2(void);
		~vect2(void);

		vect2(int a, int b);
		vect2(const vect2 &rhs);
		vect2 	&operator=(const vect2 &rhs);	

		friend 	std::ostream 	&operator<<(std::ostream &out, const vect2 &rhs);

		int	&operator[](int index);
		int 	operator[](int index) const;

		vect2 	operator++(int empty);
		vect2 	&operator++(void);

		vect2 	operator--(int empty);
		vect2 	&operator--(void);

		vect2 	&operator+=(const vect2 &rhs);
		vect2 	&operator-=(const vect2 &rhs);
		vect2 	&operator*=(int nb);

		vect2 	operator+(const vect2 &rhs) const;
		vect2 	operator-(const vect2 &rhs) const;
		vect2 	operator*(int nb) const;

		friend 	vect2 	operator*(int n, vect2 &rhs);

		vect2 	operator-(void);

		bool 	operator==(const vect2 &rhs) const;
		bool 	operator!=(const vect2 &rhs) const;
};

#endif
