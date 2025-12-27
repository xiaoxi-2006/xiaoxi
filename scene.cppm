export module airwars:scene;

import :warplane;
import std;
using std::vector;

export class Scene {
        private:
            std::vector<Warplane*> warplanes; // 泛化存储所有战机
        public:
            // 泛化添加方法（替代原addBomber/addFighter等）
            void addWarplane(Warplane* wp) {
                warplanes.push_back(wp);
                std::cout << "Add warplane to scene successfully." << std::endl;
            }

            // 批量执行攻击
            void startBattle() {
                for (auto wp : warplanes) {
                    wp->attack();
                }
            }

            // 析构自动释放所有战机内存
            void Scene() {
                for (auto wp : warplanes) {
                    delete wp;
                }
                warplanes.clear();
            }

            // 兼容原命名（可选，保证代码兼容）
            void addBomber(Bomber* b) { addWarplane(b); }
            void addFighter(Fighter* f) { addWarplane(f); }
            void addStealthFighter(StealthFighter* sf) { addWarplane(sf); }
            void addAntiSubmarine(AntiSubmarineFighter* a) { addWarplane(a); }
        };
