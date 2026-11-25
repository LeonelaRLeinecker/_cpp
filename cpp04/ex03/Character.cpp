#include "Character.hpp"

Character::Character() : name("") {
	for (int i = 0; i < 4 ; i++)
		this->inventory[i] = NULL;
	std::cout << "Character default constructor called" << std::endl;
}

Character::Character(std::string const & name) : name(name) {
	for (int i = 0; i < 4; i++)
		this->inventory[i] = NULL;
	std::cout << "Character constructor called for "
	<< this->name << std::endl;
}

Character::Character(const Character &other) : name(other.name) {
	for (int i = 0; i < 4; i++) {
		if (other.inventory[i] != NULL)
			this->inventory[i] = other.inventory[i]->clone();
		else
			this->inventory[i] = NULL;
	}
	std::cout << "Character constructor copy called for "
	<< this->name << std::endl;
}

Character &Character::operator=(const Character &other) {
	if (this != &other)	{
		this->name = other.name;
		for (int i = 0; i < 4; i++) {
			if (this->inventory[i] != NULL) {
				delete this->inventory[i];
				this->inventory[i] = NULL;
			}
			if (other.inventory[i] != NULL)
				this->inventory[i] = other.inventory[i]->clone();
		}
	}
	std::cout << "Character assignment operator caleld for "
	<< this->name << std::endl;
	return *this;
}

Character::~Character() {
	for (int i = 0; i < 4; i++) {
		if (this->inventory[i] != NULL) {
			delete this->inventory[i];
			this->inventory[i] = NULL;
		}
	}
	std::cout << "Character destructor called for " << name << std::endl;
}

std::string const & Character::getName() const {
	return this->name;
}

void Character::equip(AMateria* m) {
	if (!m)
		return ;

	for (int i = 0; i < 4 ; i++)
	{
		if (this->inventory[i] == NULL) {
			this->inventory[i] = m;
			return ;
		}
	}
}

void Character::unequip(int idx) {
	if (idx >= 0 && idx < 4)
		inventory[idx] == NULL;
}

void Character::use(int idx, ICharacter& target) {
	if (idx >= 0 && idx < 4 && this->inventory[idx] != NULL)
		this->inventory[idx]->use(target);
	
}