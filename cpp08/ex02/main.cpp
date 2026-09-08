/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 17:32:54 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/08 12:17:33 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <stack>
#include "MutantStack.hpp"

// int		main(void)
// {
// 	std::stack<int> st;
//
// 	for (size_t i = 0; i < 10; i++)
// 	{
// 		st.push(i);
// 		std::cout << "push i = " << i  << std::endl;
// 		std::cout << "top of stack = " << st.top() << std::endl;
// 	}
//
// 	std::cout << std::endl;
// 	std::cout << std::endl;
//
// 	for (size_t i = 0; i < 9; i++)
// 	{
// 		std::cout << "before pop st.top() = " << st.top() << std::endl;
// 		st.pop();
// 		std::cout << "pop i = " << i << std::endl;
// 		std::cout << "after pop st.top() = " << st.top() << std::endl;
// 	}
//
// }

// int main()
// {
// 	MutantStack<int> mstack;
//
// 	mstack.push(5);
// 	mstack.push(17);
//
// 	std::cout << "size before " << mstack.size() << std::endl;
// 	std::cout << "top before " << mstack.top() << std::endl;
//
// 	mstack.pop();
//
// 	std::cout << "top after " << mstack.top() << std::endl;
// 	std::cout << "size after " << mstack.size() << std::endl;
//
//
// 	mstack.push(3);
// 	mstack.push(5);
// 	mstack.push(737);
// 	//[...]
// 	mstack.push(0);
// 	MutantStack<int>::iterator it = mstack.begin();
// 	MutantStack<int>::iterator ite = mstack.end();
// 	++it;
// 	--it;
// 	while (it != ite)
// 	{
// 		std::cout << *it << std::endl;
// 		++it;
// 	}
//
// 	std::stack<int> s(mstack); 
//
// 	return 0;
// }


#include <iostream>
#include <stack>
#include "MutantStack.hpp"

int main()
{
	MutantStack<int> mstack;

	std::cout << "========== STACK OPERATIONS ==========" << std::endl;

	mstack.push(5);
	mstack.push(17);

	std::cout << "Top: " << mstack.top() << std::endl;

	mstack.pop();

	std::cout << "Size after pop: " << mstack.size() << std::endl;

	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	std::cout << "Top: " << mstack.top() << std::endl;
	std::cout << "Size: " << mstack.size() << std::endl;


	std::cout << "\n========== ITERATION ==========" << std::endl;

	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();

	std::cout << "Elements: ";

	while (it != ite)
	{
		std::cout << *it << " ";
		++it;
	}

	std::cout << std::endl;


	std::cout << "\n========== ITERATOR ++ / -- ==========" << std::endl;

	it = mstack.begin();

	std::cout << "First element: " << *it << std::endl;

	++it;
	std::cout << "After ++it: " << *it << std::endl;

	--it;
	std::cout << "After --it: " << *it << std::endl;


	std::cout << "\n========== REVERSE ITERATION ==========" << std::endl;

	MutantStack<int>::reverse_iterator rit = mstack.rbegin();
	MutantStack<int>::reverse_iterator rite = mstack.rend();

	std::cout << "Elements reversed: ";

	while (rit != rite)
	{
		std::cout << *rit << " ";
		++rit;
	}

	std::cout << std::endl;


	std::cout << "\n========== COPY CONSTRUCTOR ==========" << std::endl;

	MutantStack<int> copy(mstack);

	std::cout << "Original: ";
	for (MutantStack<int>::iterator i = mstack.begin();
		 i != mstack.end();
		 ++i)
	{
		std::cout << *i << " ";
	}

	std::cout << std::endl;

	std::cout << "Copy:     ";
	for (MutantStack<int>::iterator i = copy.begin();
		 i != copy.end();
		 ++i)
	{
		std::cout << *i << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== COPY ASSIGNMENT ==========" << std::endl;

	MutantStack<int> assigned;

	assigned = mstack;

	std::cout << "Assigned: ";
	for (MutantStack<int>::iterator i = assigned.begin();
		 i != assigned.end();
		 ++i)
	{
		std::cout << *i << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== STD::STACK COMPATIBILITY ==========" << std::endl;

	std::stack<int> standardStack(mstack);

	std::cout << "std::stack size: " << standardStack.size() << std::endl;
	std::cout << "std::stack top: " << standardStack.top() << std::endl;

	return 0;
}
