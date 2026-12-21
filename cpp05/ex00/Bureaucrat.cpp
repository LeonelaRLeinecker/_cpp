#include "Bureaucrat.hpp"

Bureaucrat::Bureaucrat() : _name(""), _grade(0){};
Bureaucrat::Bureaucrat(std::string const &name, int grade) : _name(name), _grade(grade) {
	if (grade < 1)
		throw GradeTooHighException();
	if (grade > 150)
		throw GradeTooHighException();
}
Bureaucrat::Bureaucrat()
