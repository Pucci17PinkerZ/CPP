#include "Brain.hpp"

Brain::Brain()
{
	std::cout << "Brain default constructor called (fresh brain, 100 empty ideas)" << std::endl;
}

Brain::Brain(const Brain& src)
{
	std::cout << "Brain copy constructor called (brain transplant)" << std::endl;
	*this = src;
}

Brain::~Brain()
{
	std::cout << "Brain destructor called (brain fried)" << std::endl;
}

Brain& Brain::operator=(const Brain& other)
{
	std::cout << "Brain copy assignment operator called" << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
			_ideas[i] = other._ideas[i];
	}
	return (*this);
}

void Brain::setIdea(int index, const std::string& idea)
{
	if (index >= 0 && index < 100)
		_ideas[index] = idea;
	else
		std::cout << "index out of range , you'd think i didn't see that comming?" << std::endl;
}

std::string Brain::getIdea(int index) const
{
	if (index >= 0 && index < 100)
		return (_ideas[index]);
	return ("");
}
