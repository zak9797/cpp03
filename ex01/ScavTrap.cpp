#include "ScavTrap.hpp"

// ===== OCF =====
ScavTrap::ScavTrap()
: ClapTrap("default") { // base constructed first
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    std::cout << "ScavTrap " << _name << " default constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string& name)
: ClapTrap(name) {
    _hitPoints = 100;
    _energyPoints = 50;
    _attackDamage = 20;
    std::cout << "ScavTrap " << _name << " parameterized constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other)
: ClapTrap(other) { // base copy-ctor copies name/HP/EP/AD
    std::cout << "ScavTrap " << _name << " copy constructor called" << std::endl;
}


ScavTrap& ScavTrap::operator=(const ScavTrap& other) {
    if (this != &other) {
        ClapTrap::operator=(other); // copy base part
        // no extra fields in ScavTrap right now
    }
    std::cout << "ScavTrap " << _name << " copy assignment operator called" << std::endl;
    return *this;
}

ScavTrap::~ScavTrap() {
    std::cout << "ScavTrap " << _name << " destructor called" << std::endl;
}

// ===== Behavior =====
void ScavTrap::attack(const std::string& target) {
    if (_hitPoints <= 0) {
        std::cout << "ScavTrap " << _name << " can't attack: no hit points left" << std::endl;
        return;
    }
    if (_energyPoints <= 0) {
        std::cout << "ScavTrap " << _name << " can't attack: no energy points left" << std::endl;
        return;
    }
    _energyPoints--;
    std::cout << "ScavTrap " << _name << " attacks " << target
              << " with fervor, causing " << _attackDamage << " points of damage!" << std::endl;
}

void ScavTrap::guardGate() {
    std::cout << "ScavTrap " << _name << " is now in Gate keeper mode." << std::endl;
}
