#include "ScavTrap.hpp"

int main() {
    std::cout << "=== Construct a ScavTrap (watch base then derived) ===\n";
    ScavTrap s("Wasim");

    std::cout << "\n=== Basic actions (ScavTrap overrides attack) ===\n";
    s.attack("TrainingDummy");
    s.takeDamage(30);
    s.beRepaired(10);
    s.guardGate();

    std::cout << "\n=== Copy & assignment ===\n";
    ScavTrap t(s);      // copy ctor (ClapTrap then ScavTrap)
    ScavTrap u;         // default
    u = s;              // assignment (base part then derived)

    std::cout << "\n=== Destruction (reverse order: derived then base) ===\n";
    return 0; // here you should see: ~ScavTrap then ~ClapTrap for each object
}
