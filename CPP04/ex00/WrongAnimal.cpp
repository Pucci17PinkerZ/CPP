#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal()
	: _type("WrongAnimal")
{
	std::cout << "WrongAnimal default constructor called (the black sheep)" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal& src)
	: _type(src._type)
{
	std::cout << "WrongAnimal copy constructor called (still wrong)" << std::endl;
}

WrongAnimal::~WrongAnimal()
{
	std::cout << "WrongAnimal destructor called (wrong till the end)" << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal& other)
{
	std::cout << "WrongAnimal copy assignment operator called" << std::endl;
	if (this != &other)
		_type = other._type;
	return (*this);
}

void WrongAnimal::makeSound(void) const
{
	std::cout << "* wrong animal sound *" << std::endl;
}

std::string WrongAnimal::getType(void) const
{
	return (_type);
}
