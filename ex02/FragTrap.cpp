#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("noname-Frag") {
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "[FragTrap] default-constructed with high spirits: " << _name << std::endl;
}

FragTrap::FragTrap(const std::string &name) : ClapTrap(name) {
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
	std::cout << "[FragTrap] constructed and ready to high-five: " << _name << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other) {
	std::cout << "[FragTrap] copy-constructed: " << _name << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other) {
	if (this != &other) {
		ClapTrap::operator=(other);
	}
	return *this;
}

FragTrap::~FragTrap() {
	std::cout << "[FragTrap] destructed (no more high-fives): " << _name << std::endl;
}

void FragTrap::attack(const std::string &target) {
	if (_hitPoints <= 0 || _energyPoints <= 0) {
		std::cout << "[FragTrap] " << _name << " cannot attack." << std::endl;
		return;
	}
	_energyPoints--;
	std::cout << "[FragTrap] " << _name << " blasts " << target
	          << " for " << _attackDamage << " damage!" << std::endl;
}

void FragTrap::highFivesGuys(void) {
	std::cout << "[FragTrap] " << _name
	          << " requests a positive high five! ✋" << std::endl;
}
