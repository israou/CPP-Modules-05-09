/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Form.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 01:49:49 by ichaabi           #+#    #+#             */
/*   Updated: 2025/02/14 03:21:28 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FORM_HPP
# define FORM_HPP

#include <iostream>

class Bureaucrat;

class	Form
{
	private :
		const std::string name;
		bool isSigned;
		const int gradeRequiredToSign;
		const int gradeRequiredToExecute;

	public :
		Form(const std::string&name, int gradeToSign, int gradeToExecute);
		~Form();
		Form(const Form& other);

		Form&	operator=(const Form& other);
		const std::string& getName() const;
		bool getIsSigned() const;
		int getGradeRequiredToSign() const;
		int getGradeRequiredToExecute() const;

		void beSigned(const Bureaucrat& bureaucrat);
		class GradeTooHighException : public std::exception
		{
			public:
				virtual const char* what() const throw();
	};

	class GradeTooLowException : public std::exception
	{
		public:
			virtual const char* what() const throw();
	};
};

std::ostream& operator<<(std::ostream& out, const Form& form);
#endif


// L'opérateur de surcharge << sert à définir comment un objet doit être affiché
//quand on utilise std::cout
//sans surcharge << je devrais ecrire :
// Bureaucrat b("Bob", 100);
// std::cout << "Nom: " << b.getName() << ", Grade: " << b.getGrade() << std::endl;


//avec << j ecris :
// Bureaucrat b("Bob", 100);
// std::cout << b << std::endl;


// La forward declaration dit au compilateur
//"fais-moi confiance
//cette classe existe" sans avoir besoin de la définition complète
//C'est suffisant pour déclarer des pointeurs ou des références à cette classe
//ce qui est notre cas avec void beSigned(const Bureaucrat& bureaucrat);