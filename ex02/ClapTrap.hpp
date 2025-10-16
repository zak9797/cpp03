#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {
public:
	// Canonical form
	ClapTrap();
	ClapTrap(const std::string &name);
	ClapTrap(const ClapTrap &other);
	ClapTrap &operator=(const ClapTrap &other);
	virtual ~ClapTrap();

	// Core API (from ex00)
	virtual void attack(const std::string &target);
	void         takeDamage(unsigned int amount);
	void         beRepaired(unsigned int amount);

	// For demo
	const std::string &getName() const;

protected:
	// Protected for derived classes (ex01/ex02)
	std::string  _name;
	int          _hitPoints;
	int          _energyPoints;
	int          _attackDamage;

	// Helper to print state safely in C++98
	void _printState(const char *prefix) const;
};

#endif
