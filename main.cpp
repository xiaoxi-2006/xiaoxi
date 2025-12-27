import std;
//导入模块
#include "airwars.cppm"
#include "bomber.cppm"
#include "antisubmarine.cppm"
#include "fighter.cppm"
#include "stealthfighter.cppm"
using std::print;

int main(){
    Scene scene;

    // 轰炸机
    auto b = new Bomber(100, 20);
    print("\n");
    b->fly();
    print("\n");
    scene.addWarplane(b); // 改用泛化添加（替代addBomber）

    // 战斗机
    auto f = new Fighter(100, 10);
    print("\n");
    f->fly();
    print("\n");
    scene.addWarplane(f); // 改用泛化添加（替代addFighter）

    // 隐形战斗机
    auto sf = new StealthFighter(100, 10);
    print("\n");
    sf->fly();
    print("\n");
    scene.addWarplane(sf); // 改用泛化添加（替代addStealthFighter）

    // 反潜战斗机（修正类名：AntiSubmarine → AntiSubmarineFighter）
    auto a = new AntiSubmarineFighter(100, 30);
    print("\n");
    a->fly();
    print("\n");
    scene.addWarplane(a); // 改用泛化添加（替代addAntiSubmarine）

    // 战斗阶段
    print("###scene.startBattle()\n");
    scene.startBattle();
    print("\n");


     delete b; print("\n");
     delete f; print("\n");
     delete sf; print("\n");
     delete a; print("\n");

    return 0;
}
