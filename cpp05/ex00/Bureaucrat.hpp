#ifndef BUREAUCRAT_HPP
# define BUREAUCRAT_HPP
# include <iostream>
# include <string>
# include <exception>

class Bureaucrat {
	private:
		std::string const & _name;
		int _grade;
	
	public:
		Bureaucrat(std::string const _name, int _grade);
		Bureaucrat(const Bureaucrat &other);
		Bureaucrat &operator=(const Bureaucrat &other);
		~Bureaucrat();

		void getName() const;
		void decrementGrade(int _grade);
		void incrementGrade(int _grade);
		class GradeTooHighExeption : public std::exception {
			public:
				virtual const char* what() const throw();
		};
		class GradeTooLowExeption : public std::exception {
			public:
				virtual const char* what() const throw();
		};



};

#endif

//corregir con gemini