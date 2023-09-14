#include <iostream>
#include <string>
using namespace std;

class Pet {
public:
	Pet() {
		name = "";
	}

	Pet(string name) {
		this->name = name;
	}

	string getName() {
		return name;
	}

	void setName(string name) {
		this->name = name;
	}

	virtual void makeSound() { // This method is implemented too general that might be overriden by the derived classes; so, it is virtual
		cout << "The pet is making a sound." << endl;
	}

private:
	string name;

};

class Cat : public Pet {
public:
	using Pet::Pet;

	virtual void makeSound() {
		cout << "The cat is meowing." << endl;
	}

	void climb() {
		cout << "The cat is climbing." << endl;
	}

};

class Dog : public Pet {
public:
	using Pet::Pet;
	virtual void makeSound() {
		cout << "The dog s barking." << endl;
	}
};

int main() {
	Pet pets[] = { Pet("My pet"), Cat("My cat"), Dog("My dog") }; // No polymorphic behaviour will happen
	Pet* petPointers[] = { new Pet("My pet"), new Cat("My cat"), new Dog("My dog") }; // Polymorphic behaviour will happen

	cout << "Calling makeSound method on different pet objects: " << endl;
	cout << endl << "Pet: ";
	pets[0].makeSound();
	cout << endl << "Cat: ";
	pets[1].makeSound();
	cout << endl << "Dog: ";
	pets[2].makeSound();

	cout << endl << "Calling makeSound method on different pet objects pointed by a Pet pointer: " << endl;
	cout << endl << "Pet: ";
	petPointers[0]->makeSound();
	cout << endl << "Cat: ";
	petPointers[1]->makeSound();
	cout << endl << "Dog: ";
	petPointers[2]->makeSound();
	cout << endl;

	system("PAUSE");
	return 0;
}