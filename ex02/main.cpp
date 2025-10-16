#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
	std::cout << "=== Construct FragTrap (ClapTrap should construct first) ===" << std::endl;
	FragTrap f1("Fraggy");

	std::cout << "\n=== Basic actions ===" << std::endl;
	f1.attack("target-dummy");
	f1.highFivesGuys();
	f1.takeDamage(42);
	f1.beRepaired(15);

	std::cout << "\n=== Copy & Assign ===" << std::endl;
	FragTrap f2(f1);
	FragTrap f3;
	f3 = f1;

	std::cout << "\n=== Polymorphism check ===" << std::endl;
	ClapTrap *poly = &f1;   // virtual attack used
	poly->attack("poly-dummy");

	std::cout << "\n=== Construct ScavTrap (from previous ex, just to keep files) ===" << std::endl;
	ScavTrap s1("Scavy");
	s1.guardGate();

	std::cout << "\n=== End of scope: destructors fire (reverse order) ===" << std::endl;
	return 0;
}
