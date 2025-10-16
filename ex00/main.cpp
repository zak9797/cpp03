#include "ClapTrap.hpp"

int main() {
    std::cout << "=== Constructors ===" << std::endl;
    ClapTrap a("Wasim");
    ClapTrap b(a);            // copy ctor
    ClapTrap c;               // default ctor
    c = a;                    // copy assignment

    std::cout << "\n=== Basic actions ===" << std::endl;
    a.attack("TrainingDummy");
    a.takeDamage(5);
    a.beRepaired(3);

    std::cout << "\n=== Energy drain ===" << std::endl;
    for (int i = 0; i < 11; ++i) // 10 EP -> last should fail
        a.attack("Bag");

    std::cout << "\n=== Drop to 0 HP and try actions ===" << std::endl;
    a.takeDamage(100);        // HP -> 0
    a.attack("Nobody");       // blocked
    a.beRepaired(10);         // blocked

    std::cout << "\n=== Destructors will be called automatically ===" << std::endl;
    return 0;
}
