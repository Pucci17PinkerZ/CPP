#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main(void)
{
	std::cout << "abstract Animal, concrete Dog and Cat" << std::endl;
	const Animal*	j = new Dog();
	const Animal*	i = new Cat();

	std::cout << j->getType() << "make the " << j->makeSound() << " sound" << std::endl;
	std::cout << i->getType() << "make the " << i->makeSound() << " sound" << std::endl;

	delete j;
	delete i;

	std::cout << std::endl;
	std::cout << "deep copy still works with an abstract base" << std::endl;
	Dog	basic;
	basic.setIdea(0, "chase the mailman");
	{
		Dog	tmp = basic;
		tmp.setIdea(0, "sleep all day");
		std::cout << "basic idea 0: " << basic.getIdea(0) << std::endl;
		std::cout << "tmp   idea 0: " << tmp.getIdea(0) << std::endl;
	}

	return (0);
}
