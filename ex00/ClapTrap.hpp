#ifndef CLAPTRAP_HPP
#define CLAPTRAP_HPP

#include <string>
#include <iostream>

class ClapTrap {
private:
    std::string _name;
    int         _hitPoints;
    int         _energyPoints;
    int         _attackDamage;

public:
    // Orthodox Canonical Form
    ClapTrap();                                  // default ctor
    ClapTrap(const std::string& name);  // name ctor
    ClapTrap(const ClapTrap& other);             // copy ctor
    ClapTrap& operator=(const ClapTrap& other);  // copy assign
    ~ClapTrap();                                 // dtor

    // Required API
    void attack(const std::string& target);
    void takeDamage(unsigned int amount);
    void beRepaired(unsigned int amount);
};

#endif // CLAPTRAP_HPP
