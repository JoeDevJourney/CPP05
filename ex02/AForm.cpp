/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 13:31:39 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/12 18:58:50 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

AForm::AForm() : name("Default"), isSigned(false), SignGrade(150), ExecGrade(150)
{
	
}

AForm::AForm(const std::string name, const int SignGrade, const int ExecGrade) : name(name), isSigned(false), SignGrade(SignGrade), ExecGrade(ExecGrade)
{
	
}

AForm::AForm(const AForm &other) : name(other.name), isSigned(other.isSigned), SignGrade(other.SignGrade), ExecGrade(other.ExecGrade)
{
	
}

AForm &AForm::operator=(const AForm &other)
{
	isSigned = other.isSigned;
	return (*this);
}

AForm::~AForm()
{
	
}

void AForm::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= SignGrade)
		isSigned = true;
	else
		throw GradeTooLowException();
}

std::string AForm::getName() const
{
	return (name);
}

bool AForm::getIsSigned() const
{
	return (isSigned);
}

int AForm::getSignGrade() const
{
	return (SignGrade);
}

int AForm::getExecGrade() const
{
	return (ExecGrade);
}

void AForm::setIsSigned(bool _isSigned)
{
	isSigned = _isSigned;
}

void AForm::execute(const Bureaucrat &executor) const
{
	if (isSigned == false)
		throw IsNotSignedException();
	if (ExecGrade < executor.getGrade())
		throw GradeTooLowException();
	performAction();
}

const char *AForm::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}

const char *AForm::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}

const char *AForm::IsNotSignedException::what() const throw()
{
	return ("Form was not executed because it was not signed.");
}


std::ostream &operator<<(std::ostream &os, AForm const &AForm)
{
	os << "Name " << AForm.getName() << " isSigned: " << AForm.getIsSigned() << " SignGrade: " << AForm.getSignGrade() << " ExecGrade: " << AForm.getExecGrade() << std::endl;
	return (os);
}
