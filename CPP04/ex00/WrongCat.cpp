#include "WrongCat.hpp"

WrongCat::WrongCat()
	: WrongAnimal()
{
	_type = "WrongCat";
	std::cout << "WrongCat default constructor called (meow, but wrong)" << std::endl;
}

WrongCat::WrongCat(const WrongCat& src)
	: WrongAnimal(src)
{
	std::cout << "WrongCat copy constructor called (wrong, again)" << std::endl;
}

WrongCat::~WrongCat()
{
	std::cout << "WrongCat destructor called (wrong exit)" << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat& other)
{
	std::cout << "WrongCat copy assignment operator called" << std::endl;
	if (this != &other)
		WrongAnimal::operator=(other);
	return (*this);
}

void WrongCat::makeSound(void) const
{
	std::cout << "* wrong cat sound *" << std::endl;
}
