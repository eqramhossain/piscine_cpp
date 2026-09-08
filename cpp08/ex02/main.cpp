/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 17:32:54 by ehossain          #+#    #+#             */
/*   Updated: 2026/09/08 12:10:27 by ehossain         ###   ########.fr       */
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


int main()
{
	std::cout << "========== MUTANTSTACK TEST ==========" << std::endl;

	MutantStack<int> mstack;

	std::cout << "\n========== PUSH ==========" << std::endl;

	mstack.push(5);
	mstack.push(17);
	mstack.push(3);
	mstack.push(9);
	mstack.push(11);

	std::cout << "Stack size: " << mstack.size() << std::endl;
	std::cout << "Top: " << mstack.top() << std::endl;


	std::cout << "\n========== FORWARD ITERATOR ==========" << std::endl;

	std::cout << "begin -> end: ";

	for (MutantStack<int>::iterator it = mstack.begin();
		 it != mstack.end();
		 ++it)
	{
		std::cout << *it << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== REVERSE ITERATOR ==========" << std::endl;

	std::cout << "rbegin -> rend: ";

	for (MutantStack<int>::reverse_iterator it = mstack.rbegin();
		 it != mstack.rend();
		 ++it)
	{
		std::cout << *it << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== CONST ITERATOR ==========" << std::endl;

	std::cout << "cbegin -> cend: ";

	for (MutantStack<int>::const_iterator it = mstack.cbegin();
		 it != mstack.cend();
		 ++it)
	{
		std::cout << *it << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== CONST REVERSE ITERATOR ==========" << std::endl;

	std::cout << "crbegin -> crend: ";

	for (MutantStack<int>::const_reverse_iterator it = mstack.crbegin();
		 it != mstack.crend();
		 ++it)
	{
		std::cout << *it << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== MODIFY THROUGH ITERATOR ==========" << std::endl;

	MutantStack<int>::iterator it = mstack.begin();

	*it = 100;

	std::cout << "After *begin() = 100: ";

	for (MutantStack<int>::iterator i = mstack.begin();
		 i != mstack.end();
		 ++i)
	{
		std::cout << *i << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== CONST ITERATOR CHECK ==========" << std::endl;

	MutantStack<int>::const_iterator cit = mstack.cbegin();

	std::cout << "First element through const_iterator: "
			  << *cit << std::endl;

	/*
	 * This should NOT compile:
	 *
	 * *cit = 999;
	 *
	 * Uncomment it to verify that const_iterator
	 * prevents modification.
	 */


	std::cout << "\n========== COPY CONSTRUCTOR ==========" << std::endl;

	MutantStack<int> copy(mstack);

	std::cout << "Copied stack: ";

	for (MutantStack<int>::iterator i = copy.begin();
		 i != copy.end();
		 ++i)
	{
		std::cout << *i << " ";
	}

	std::cout << std::endl;


	std::cout << "\n========== POP ==========" << std::endl;

	mstack.pop();

	std::cout << "Top after pop: " << mstack.top() << std::endl;
	std::cout << "Size after pop: " << mstack.size() << std::endl;


	return 0;
}
