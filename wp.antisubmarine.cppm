export module airwars:warplane.antisubmarine; //warplane分区的子模块antisubmarine的声明

import std;
using std::print;

export class AntiSubmarineFighter : public Fighter
{
public:
    AntiSubmarineFighter(int hp_, int ammo_) : Fighter(hp_, ammo_) {
        std::cout << "An antisubmarine fighter has been created." << std::endl;
    }

    ~AntiSubmarineFighter() override {
        std::cout << "An antisubmarine fighter crashed." << std::endl;
    }

    void fly() override {
        std::cout << "An antisubmarine fighter is flying (hp:" << hp << ", ammo:" << ammo << ")" << std::endl;
    }

    void attack() override {
        std::cout << "An antisubmarine fighter is dropping depth charges..." << std::endl;
    }
};
