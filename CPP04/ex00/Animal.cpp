#include "Animal.hpp"

Animal::Animal()
	: _type("Animal")
{
	std::cout << "Animal default constructor called (who let this guy in?)" << std::endl;
}

Animal::Animal(const Animal& src)
	: _type(src._type)
{
	std::cout << "Animal copy constructor called (ctrl+c, ctrl+v)" << std::endl;
}

Animal::~Animal()
{
	std::cout << "Animal destructor called (gone, but not forgotten)" << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
	std::cout << "Animal copy assignment operator called" << std::endl;
	if (this != &other)
		_type = other._type;
	return (*this);
}

void Animal::makeSound(void) const
{
	std::cout << "* generic animal sound *" << std::endl;
}

std::string Animal::getType(void) const
{
	return (_type);
}
