#include "Cat.hpp"

Cat::Cat()
	: Animal()
{
	_type = "Cat";
	std::cout << "Cat default constructor called (if it fits, it sits)" << std::endl;
}

Cat::Cat(const Cat& src)
	: Animal(src)
{
	std::cout << "Cat copy constructor called (cat clone, 9 lives intact)" << std::endl;
}

Cat::~Cat()
{
	std::cout << "Cat destructor called" << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
	std::cout << "Cat copy assignment operator called" << std::endl;
	if (this != &other)
		Animal::operator=(other);
	return (*this);
}

void Cat::makeSound(void) const
{
	std::cout << "Meow meow!" << std::endl;
}
