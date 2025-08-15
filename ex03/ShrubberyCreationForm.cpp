/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/12 14:48:24 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/15 15:40:10 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"

ShrubberyCreationForm::ShrubberyCreationForm() : AForm("ShrubberyCreationForm", 145, 137), target("default target")
{
	
}

ShrubberyCreationForm::ShrubberyCreationForm(const std::string target) : AForm("ShrubberyCreationForm", 145, 137), target(target)
{
	
}

ShrubberyCreationForm::ShrubberyCreationForm(const ShrubberyCreationForm &other) : AForm(other)
{
	*this = other;
}

ShrubberyCreationForm &ShrubberyCreationForm::operator=(const ShrubberyCreationForm &other)
{
	target = other.target;
	setIsSigned(other.getIsSigned());
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm()
{
	
}

void ShrubberyCreationForm::performAction() const
{
	std::ofstream outFile((target + std::string("_shrubbery")).c_str());
	
	if (outFile)
	{
		outFile <<  "ccee88oo\n"
        << "  C8O8O8Q8PoOb o8oo\n"
        << " dOB69QO8PdUOpugoO9bD\n"
        << "CgggbU8OU qOp qOdoUOdcb\n"
        << "    6OuU  /p u gcoUodpP\n"
        << "      \\\\//  /douUP\n"
        << "        \\\\////\n"
        << "         |||/\\\n"
        << "         |||\\/\n"
        << "         |||||\n"
        << "   .....//||||\\....\n";

		outFile.close();
	}
	else
		throw ShrubberyCreationForm::OpenFileException();
}

const char *ShrubberyCreationForm::OpenFileException::what() const throw()
{
	return ("Could not open and write the file.");
}

