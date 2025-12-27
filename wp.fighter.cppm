export module airwars:warplane.fighter; //warplane分区的子模块fighter的声明

import std;
using std::print;

export class Fighter : public Warplane
{
public:
    Fighter(int hp_, int ammo_) : Warplane(hp_, ammo_) {
        std::cout << "A fighter has been created." << std::endl;
    }

    ~Fighter() override {
        std::cout << "A fighter crashed." << std::endl;
    }

    void fly() override {
        std::cout << "A fighter is flying (hp:" << hp << ", ammo:" << ammo << ")" << std::endl;
    }

    void attack() override {
        std::cout << "A fighter is shooting and launching missiles..." << std::endl;
    }
};
