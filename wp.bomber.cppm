export module airwars:warplane.bomber; //warplane分区的子模块bomber的声明

import std;
using std::print;

class Bomber : public Warplane
{
public:
    Bomber(int hp_, int ammo_) : Warplane(hp_, ammo_) {
        std::cout << "A bomber has been created." << std::endl;
    }

    ~Bomber() override {
        std::cout << "A bomber crashed." << std::endl;
    }

    void fly() override {
        std::cout << "A bomber is flying (hp:" << hp << ", ammo:" << ammo << ")" << std::endl;

    }
    void attack() override {
        std::cout << "A bomber is bombing..." << std::endl;

    }
};
