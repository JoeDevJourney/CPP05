/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/08 13:44:58 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/15 16:26:29 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "PresidentialPardonForm.hpp"

int	main()
{
	srand(time(NULL));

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
	return (0);
}