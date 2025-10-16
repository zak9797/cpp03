#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
: _name("noname"), _hitPoints(10), _energyPoints(10), _attackDamage(0) {
	std::cout << "[ClapTrap] default-constructed: " << _name << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
: _name(name), _hitPoints(10), _energyPoints(10), _attackDamage(0) {
	std::cout << "[ClapTrap] constructed: " << _name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other) {
	*this = other;
	std::cout << "[ClapTrap] copy-constructed: " << _name << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other) {
	if (this != &other) {
		_name = other._name;
		_hitPoints = other._hitPoints;
		_energyPoints = other._energyPoints;
		_attackDamage = other._attackDamage;
	}
	return *this;
}

ClapTrap::~ClapTrap() {
	std::cout << "[ClapTrap] destructed: " << _name << std::endl;
}

void ClapTrap::_printState(const char *prefix) const {
	std::cout << prefix
	          << " (" << _name
	          << ") HP=" << _hitPoints
	          << " EP=" << _energyPoints
	          << " AD=" << _attackDamage
	          << std::endl;
}

void ClapTrap::attack(const std::string &target) {
	if (_hitPoints <= 0) {
		std::cout << "[ClapTrap] " << _name << " cannot attack (no HP)." << std::endl;
		return;
	}
	if (_energyPoints <= 0) {
		std::cout << "[ClapTrap] " << _name << " cannot attack (no EP)." << std::endl;
		return;
	}
	_energyPoints--;
	std::cout << "[ClapTrap] " << _name << " attacks " << target
	          << ", causing " << _attackDamage << " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
	_hitPoints -= (int)amount;
	if (_hitPoints < 0) _hitPoints = 0;
	std::cout << "[ClapTrap] " << _name << " takes " << amount << " damage." << std::endl;
	_printState("   state after damage");
}

void ClapTrap::beRepaired(unsigned int amount) {
	if (_hitPoints <= 0) {
		std::cout << "[ClapTrap] " << _name << " cannot be repaired (dead)." << std::endl;
		return;
	}
	if (_energyPoints <= 0) {
		std::cout << "[ClapTrap] " << _name << " cannot be repaired (no EP)." << std::endl;
		return;
	}
	_energyPoints--;
	_hitPoints += (int)amount;
	std::cout << "[ClapTrap] " << _name << " repairs " << amount << " HP." << std::endl;
	_printState("   state after repair");
}

const std::string &ClapTrap::getName() const { return _name; }
