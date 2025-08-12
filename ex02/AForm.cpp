/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AForm.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 13:31:39 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/12 14:42:50 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AForm.hpp"

Form::Form() : name("Default"), isSigned(false), SignGrade(150), ExecGrade(150)
{
	
}

Form::Form(const std::string name, const int SignGrade, const int ExecGrade) : name(name), isSigned(false), SignGrade(SignGrade), ExecGrade(ExecGrade)
{
	
}

Form::Form(const Form &other) : name(other.name), isSigned(other.isSigned), SignGrade(other.SignGrade), ExecGrade(other.ExecGrade)
{
	
}

Form &Form::operator=(const Form &other)
{
	isSigned = other.isSigned;
	return (*this);
}

Form::~Form()
{
	
}

void Form::beSigned(const Bureaucrat &bureaucrat)
{
	if (bureaucrat.getGrade() <= SignGrade)
		isSigned = true;
	else
		throw GradeTooLowException();
}

std::string Form::getName() const
{
	return (name);
}

bool Form::getIsSigned() const
{
	return (isSigned);
}

int Form::getSignGrade() const
{
	return (SignGrade);
}

int Form::getExecGrade() const
{
	return (ExecGrade);
}

const char *Form::GradeTooLowException::what() const throw()
{
	return ("Grade too low");
}

const char *Form::GradeTooHighException::what() const throw()
{
	return ("Grade too high");
}

std::ostream &operator<<(std::ostream &os, Form const &form)
{
	os << "Name " << form.getName() << " isSigned: " << form.getIsSigned() << " SignGrade: " << form.getSignGrade() << " ExecGrade: " << form.getExecGrade() << std::endl;
	return (os);
}
