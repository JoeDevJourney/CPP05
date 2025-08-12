/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 13:44:58 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/12 14:45:32 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "Form.hpp"

int	main()
{
	std::cout << "++++ Too high/Too low creation ++++" << std::endl;
	try
	{
		Bureaucrat b1("Joe", 1500);
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat b2("Dieter", -10);
	}
	catch (const std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	std::cout << "++++ Increment / Decrement Test ++++" << std::endl;
	try
	{
		Bureaucrat b3("Eva", 2);
		std::cout << b3;
		b3.incrementGrade();
		std::cout << "After increment: " << b3;
		b3.incrementGrade();
		std::cout << "This won't be printed" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}

	try
	{
		Bureaucrat b4("Frank", 149);
		std::cout << b4;
		b4.decrementGrade();
		std::cout << "After decrement: " << b4;
		b4.decrementGrade();
		std::cout << "This won't be printed" << std::endl;
	}
	catch (std::exception &e)
	{
		std::cout << "Exception caught: " << e.what() << std::endl;
	}
	
	std::cout << "++++ Form Test ++++" << std::endl;
	Form id_form("ID FORM", 100, 90);
	Bureaucrat MrSlow;
	Bureaucrat MrId("MrID", 100);
	Bureaucrat MrFake("Fake", 101);
	std::cout << id_form;

	MrSlow.signForm(id_form);
	std::cout << id_form;

	MrId.signForm(id_form);
	std::cout << id_form;

	MrFake.signForm(id_form);
	std::cout << id_form;

	return (0);
}