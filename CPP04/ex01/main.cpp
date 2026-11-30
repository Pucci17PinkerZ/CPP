#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
	std::cout << " array of animals (half dogs, half cats)" << std::endl;
	const int	size = 6;
	Animal*		farm[size];

	for (int i = 0; i < size; i++)
	{
		if (i < size / 2)
			farm[i] = new Dog();
		else
			farm[i] = new Cat();
	}

	std::cout << std::endl;
	std::cout << " make sounds through the Animal interface " << std::endl;
	for (int i = 0; i < size; i++)
	{
		std::cout << farm[i]->getType() << " says: ";
		farm[i]->makeSound();
	}

	std::cout << std::endl;
	std::cout << " delete every Animal (the right destructors are called) " << std::endl;
	for (int i = 0; i < size; i++)
		delete farm[i];

	std::cout << std::endl;
	std::cout << " deep copy test with the copy constructor (Dog) " << std::endl;
	Dog	basic;
	basic.setIdea(0, "chase the mailman");
	{
		Dog	tmp = basic;
		tmp.setIdea(0, "sleep all day");
		std::cout << "basic idea 0: " << basic.getIdea(0) << std::endl;
		std::cout << "tmp   idea 0: " << tmp.getIdea(0) << std::endl;
	}
	std::cout << "basic idea 0 after tmp is gone: " << basic.getIdea(0) << std::endl;

	std::cout << std::endl;
	std::cout << " deep copy test with the assignment operator (Cat) " << std::endl;
	Cat	cat1;
	Cat	cat2;
	cat1.setIdea(0, "knock the glass off the table");
	cat2 = cat1;
	cat2.setIdea(0, "sleep on the keyboard");
	std::cout << "cat1 idea 0: " << cat1.getIdea(0) << std::endl;
	std::cout << "cat2 idea 0: " << cat2.getIdea(0) << std::endl;

	std::cout << std::endl;
	std::cout << "=== end (watch the destructors run in reverse order) ===" << std::endl;
	return (0);
}
