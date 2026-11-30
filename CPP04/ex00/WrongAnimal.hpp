#pragma once
#include <iostream>
#include <string>

class WrongAnimal
{
	protected:
		std::string	_type;

	public:
		WrongAnimal();
		WrongAnimal(const WrongAnimal& src);
		~WrongAnimal();
		WrongAnimal&	operator=(const WrongAnimal& other);

		void			makeSound(void) const;
		std::string		getType(void) const;
};
