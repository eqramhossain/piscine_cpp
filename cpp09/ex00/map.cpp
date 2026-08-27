/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ehossain <ehossain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/23 14:30:02 by ehossain          #+#    #+#             */
/*   Updated: 2026/08/27 16:12:26 by ehossain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iterator>
#include <map>
#include <iostream>
#include <string>


void DatesAndPrices::printFees(std::string filename)
{
  std::ifstream file(filename);

  // Check if file is open
  if (!file.is_open())
  {
    throw std::runtime_error("Could not open file");
  }

  // Skip header
  std::string header;
  std::getline(file, header);

  // Read file line by line
  std::string line;
  while (std::getline(file, line))
  {
    try
    {
      std::istringstream iss(line);
      std::string newDate;
      std::string newNumStr;
      double newNum; // curr
      double price_for_date;

      getline(iss, newDate, '|');
      parseDate(newDate);
      getline(iss, newNumStr);
      parsePrice(newNumStr);
      std::stringstream ss(newNumStr);
      ss >> newNum;

      price_for_date = priceForDate(newDate);
	  print ();
    }
    catch (std::exception &e)
    {
      std::cerr << SBOLD(BRED(FWHI(" Error: "))) << " " << FRED(e.what()) << std::endl;
    }
  }
}

int		main(void)
{
	std::map<int, double> database;

	database.insert(std::make_pair(25, 50));
	database.insert(std::make_pair(1, 10));
	database.insert(std::make_pair(3, 20));
	database.insert(std::make_pair(18, 50));
	database.insert(std::make_pair(5, 30));
	database.insert(std::make_pair(85, 50));
	database.insert(std::make_pair(9, 40));
	database.insert(std::make_pair(115, 50));
	database.insert(std::make_pair(15, 50));

	std::cout << "Element access" << std::endl;
	std::cout << database.at(1) << std::endl;
	std::cout << database[5] << std::endl;

	std::cout << "upper_bound lower_bound" << std::endl;
	std::map<int, double>::iterator it = database.lower_bound(4);
	std::cout << it->first << " " << it->second << std::endl;

	it = database.upper_bound(7);
	std::cout << it->first << " " << it->second << std::endl;

	std::cout << "print database" << std::endl;
	it = database.begin();	
	while(it != database.end())
	{
		std::cout << it->first << " " << it->second << std::endl;
		it++;
	}

	return (0);
}


