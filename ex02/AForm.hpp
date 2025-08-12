/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/11 13:31:53 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/11 15:28:29 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
#define FORM_HPP

#include <ostream>
#include <string>
#include <exception>
#include "Bureaucrat.hpp"

class Bureaucrat;
class Form {
private:
	const std::string name;
	bool isSigned;
	const int SignGrade;
	const int ExecGrade;

public:
	Form();
	Form(const std::string name, const int SignGrade, const int ExecGrade);
	Form(const Form &other);
	Form &operator=(const Form &other);
	~Form();

	void beSigned(const Bureaucrat &bureaucrat);
	std::string getName() const;
	bool getIsSigned() const;
	int getSignGrade() const;
	int getExecGrade() const;

	class GradeTooHighException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char *what() const throw();
	};
};

std::ostream &operator<<(std::ostream &os, Form const &form);

#endif