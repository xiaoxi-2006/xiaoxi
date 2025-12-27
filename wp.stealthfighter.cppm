export module airwars:warplane.stealthfighter; //warplane分区的子模块stealthfighter的声明

import std;
using std::print;

export class StealthFighter : public Fighter
{
public:
    StealthFighter(int hp_, int ammo_) : Fighter(hp_, ammo_) {
        std::cout << "A stealth fighter has been created." << std::endl;
    }

    ~StealthFighter() override {
        std::cout << "A stealth fighter crashed." << std::endl;
    }

    void fly() override {
        std::cout << "A stealth fighter is flying secretly (hp:" << hp << ", ammo:" << ammo << ")" << std::endl;
    }

    void attack() override {
        std::cout << "A stealth fighter is striking secretly..." << std::endl;
    }
};
