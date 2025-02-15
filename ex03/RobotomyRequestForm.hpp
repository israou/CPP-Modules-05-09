// /* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 00:32:31 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/15 03:25:59 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMYREQUESSTFORM_HPP
#define ROBOTOMYREQUESSTFORM_HPP

#include "AForm.hpp"
#include <cstdlib> //pour rand()

class	RobotomyRequestForm : public AForm
{
	private :
		const std::string target;
	public :
		RobotomyRequestForm(const std::string& target);
		~RobotomyRequestForm();
		RobotomyRequestForm(const RobotomyRequestForm& other);
		RobotomyRequestForm& operator=(const RobotomyRequestForm& other);

		void execute(Bureaucrat const & executor) const;
		static const int signGrade = 72;
		static const int execGrade = 45;
};
#endif
