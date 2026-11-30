#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main(void)
{
	std::cout << " virtual dispatch: the right sound is called" << std::endl;
	const Animal*	test = new Animal();
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound();
	j->makeSound();
	test->makeSound();

	delete test;
	delete j;
	delete i;

	std::cout << std::endl;
	std::cout << " non-virtual dispatch: WrongCat prints the WrongAnimal sound" << std::endl;
	const WrongAnimal*	wrong = new WrongCat();
	std::cout << wrong->getType() << " " << std::endl;
	wrong->makeSound();
	delete wrong;

	std::cout << std::endl;
	std::cout << " WrongCat used directly prints its own sound " << std::endl;
	WrongCat	wc;
	wc.makeSound();

	return (0);
}
