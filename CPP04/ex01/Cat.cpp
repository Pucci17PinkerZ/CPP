#include "Cat.hpp"

Cat::Cat()
	: Animal()
{
	_type = "Cat";
	_brain = new Brain();
	std::cout << "Cat default constructor called (if it fits, it sits)" << std::endl;
}

Cat::Cat(const Cat& src)
	: Animal(src)
{
	_brain = new Brain(*src._brain);
	std::cout << "Cat copy constructor called (cat clone, 9 lives intact)" << std::endl;
}

Cat::~Cat()
{
	delete _brain;
	std::cout << "Cat destructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat copy assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return (*this);
}

void Cat::makeSound(void) const
{
	std::cout << "Meow meow!" << std::endl;
}

void Cat::setIdea(int index, const std::string& idea)
{
	_brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const
{
	return (_brain->getIdea(index));
}
