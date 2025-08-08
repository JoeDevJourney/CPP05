/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jbrandt <jbrandt@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 16:59:47 by jbrandt           #+#    #+#             */
/*   Updated: 2025/08/08 10:10:24 by jbrandt          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>
#include <string>

class Bureaucrat {
public:
	Bureaucrat();
	Bureaucrat(const Bureaucrat& name);
	Bureaucrat& operator=(const Bureaucrat name);
	~Bureaucrat();

	std::string getName() const;
	int getGrade();
};

#endif