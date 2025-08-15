/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 13:44:58 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/15 18:34:59 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "Intern.hpp"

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
	
	// std::cout << "++++ Form Test ++++" << std::endl;
	// AForm id_form("ID FORM", 100, 90);
	// Bureaucrat MrSlow;
	// Bureaucrat MrId("MrID", 100);
	// Bureaucrat MrFake("Fake", 101);
	// std::cout << id_form;

	// MrSlow.signForm(id_form);
	// std::cout << id_form;

	// MrId.signForm(id_form);
	// std::cout << id_form;

	// MrFake.signForm(id_form);
	// std::cout << id_form;

	std::cout << "++++ ShrubberyCreationForm ++++" << std::endl;

	// ============================
	// ShrubberyCreationForm
	// sign: 145, exec: 137
	// ============================
	
	Bureaucrat Shrubby("MrShrubby", 130);
	Bureaucrat ShrubbyFail ("MrFail", 150);
	ShrubberyCreationForm Shrubbyform("hello");
	std::cout << std::endl;
	std::cout << Shrubbyform;
	Shrubby.signForm(Shrubbyform);
	std::cout << Shrubbyform;
	ShrubbyFail.signForm(Shrubbyform);
	std::cout << Shrubbyform;
	Shrubby.executeForm(Shrubbyform);
	ShrubbyFail.executeForm(Shrubbyform);

	std::cout << "++++ RobotomyRequestForm ++++" << std::endl;

	// ============================
	// RobotomyRequestForm
	// sign: 72, exec: 45
	// ============================

	RobotomyRequestForm RoboForm("RoboForm");
	Bureaucrat Robo("MrRobo", 45);
	Bureaucrat RobFail("MrRoboFail", 150);
	Robo.executeForm(RoboForm);
	Robo.signForm(RoboForm);
	Robo.executeForm(RoboForm);
	Robo.executeForm(RoboForm);
	Robo.executeForm(RoboForm);

	RobFail.executeForm(RoboForm);
	RobFail.signForm(RoboForm);
	RobFail.executeForm(RoboForm);
	RobFail.executeForm(RoboForm);

	std::cout << "++++ PresidentialPardonForm ++++" << std::endl;

	// ============================
	// PresidentialPardonForm
	// sign: 25, exec: 5
	// ============================

	Bureaucrat Pres("MrPres", 5);
	PresidentialPardonForm PresidentForm("PresForm");
	Robo.executeForm(PresidentForm);
	Robo.signForm(PresidentForm);
	Pres.executeForm(PresidentForm);
	Pres.signForm(PresidentForm);
	Pres.executeForm(PresidentForm);

	std::cout << "++++ Intern ++++" << std::endl;
	Intern Unpaid_Intern;
	AForm *robo_intern;

	robo_intern = Unpaid_Intern.makeForm("WhatIsThis", "Hmmm");
	delete robo_intern;
	robo_intern = Unpaid_Intern.makeForm("RobotomyRequestForm", "World");
	if (robo_intern)
	{
		std::cout << robo_intern->getName() << std::endl;
		delete robo_intern;
	}
	robo_intern = Unpaid_Intern.makeForm("RobotomyRequest", "World");
	delete robo_intern;
	robo_intern = Unpaid_Intern.makeForm("ShrubberyCreationForm", "Bender");
	if (robo_intern)
	{
		std::cout << robo_intern->getName() << std::endl;
		delete robo_intern;
	}
	return (0);
}