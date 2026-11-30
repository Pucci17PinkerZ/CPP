#include "Dog.hpp"

Dog::Dog()
	: Animal()
{
	_type = "Dog";
	_brain = new Brain();
	std::cout << "Dog default constructor called (good boy ready to bark)" << std::endl;
}

Dog::Dog(const Dog& src)
	: Animal(src)
{
	_brain = new Brain(*src._brain);
	std::cout << "Dog copy constructor called (doggo cloned)" << std::endl;
}

Dog::~Dog()
{
	delete _brain;
	std::cout << "Dog destructor called (went to live on a farm, they've said...)" << std::endl;
}

Dog& Dog::operator=(const Dog& other)
{
	std::cout << "Dog copy assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return (*this);
}

void Dog::makeSound(void) const
{
	std::cout << "Woof woof!" << std::endl;
}

void Dog::setIdea(int index, const std::string& idea)
{
	_brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const
{
	return (_brain->getIdea(index));
}
