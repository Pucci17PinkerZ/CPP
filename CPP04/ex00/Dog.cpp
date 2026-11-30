#include "Dog.hpp"

Dog::Dog()
	: Animal()
{
	_type = "Dog";
	std::cout << "Dog default constructor called (good boy ready to bark)" << std::endl;
}

Dog::Dog(const Dog& src)
	: Animal(src)
{
	std::cout << "Dog copy constructor called (doggo cloned)" << std::endl;
}

Dog::~Dog()
{
	std::cout << "Dog destructor called (went to live on a farm, they've said...)" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog copy assignment operator called" << std::endl;
	if (this != &other)
		Animal::operator=(other);
	return (*this);
}

void Dog::makeSound(void) const
{
	std::cout << "Woof woof!" << std::endl;
}
