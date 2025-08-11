/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 13:44:58 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/11 13:32:17 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int	main()
{
	std::cout << "++++ Constructor Test ++++" << std::endl;
	try 
	{
		Bureaucrat b1("Peter", 1);
		std::cout << b1;
		Bureaucrat b2("Bob", 150);
		std::cout << b2;

		std::cout << "++++ Invalid grade: too high ++++" << std::endl;
		Bureaucrat b3("Ludwig", 0);
		std::cout << b3;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	try
	{
		std::cout << "++++ Invalid grade: too low ++++" << std::endl;
		Bureaucrat b4("David", 200);
		std::cout << b4;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "++++ Increment / Decrement Test ++++" << std::endl;
	try
	{
		Bureaucrat b5("Eva", 2);
		std::cout << b5;
		b5.incrementGrade();
		std::cout << "After increment: " << b5;
		b5.incrementGrade();
		std::cout << "This won't be printed" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat b6("Frank", 149);
		std::cout << b6;
		b6.decrementGrade();
		std::cout << "After decrement: " << b6;
		b6.decrementGrade();
		std::cout << "This won't be printed" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	std::cout << "++++ Copy & Assignment Tests ++++" << std::endl;
	Bureaucrat original("Joe", 42);
	std::cout << "Original: " << original;

	Bureaucrat copy(original);
	std::cout << "Copy: " << copy;

	Bureaucrat assigned("Till", 100);
	std::cout << "Before assignment: " << assigned;
	assigned = original;
	std::cout << "After assignment: " << assigned;
	return (0);
}