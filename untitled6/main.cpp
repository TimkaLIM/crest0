#include <iostream>
#include <conio.h>
#include <windows.h>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

const int WIDTH = 20;
const int HEIGHT = 10;

enum Cell { EMPTY = 0, WALL = 1, ENEMY = 2, PLAYER = 3, WEAPON = 4 };

int map[HEIGHT][WIDTH] = {
        {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
        {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
        {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,2,0,0,1},
        {1,0,0,1,1,0,0,1,1,0,0,1,1,0,0,1,1,0,0,1},
        {1,0,0,1,1,0,0,1,1,0,0,1,1,0,0,1,1,0,0,1},
        {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
        {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
        {1,0,2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,2,0,1},
        {1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1},
        {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1}
};

struct Position {
    int x, y;
};

Position player = {1, 1};
vector<Position> enemies;
int score = 0;
bool hasWeapon = false;
bool gameOver = false;

void setup() {
    srand(time(0));
    // Добавляем врагов
    for(int i = 0; i < HEIGHT; i++) {
        for(int j = 0; j < WIDTH; j++) {
            if(map[i][j] == ENEMY) {
                enemies.push_back({j, i});
            }
        }
    }
}

void draw() {
    system("cls");
    cout << "HOTLINE MIAMI - Score: " << score << endl;
    cout << "WASD to move, SPACE to attack" << endl;
    if(hasWeapon) cout << "WEAPON: Baseball Bat" << endl;

    for(int i = 0; i < HEIGHT; i++) {
        for(int j = 0; j < WIDTH; j++) {
            if(i == player.y && j == player.x) {
                cout << "P";
            } else {
                switch(map[i][j]) {
                    case EMPTY: cout << " "; break;
                    case WALL: cout << "#"; break;
                    case ENEMY: cout << "E"; break;
                    case WEAPON: cout << "W"; break;
                }
            }
        }
        cout << endl;
    }
}

void moveEnemies() {
    for(auto& enemy : enemies) {
        if(rand() % 2 == 0) { // 50% шанс движения
            int dir = rand() % 4;
            int newX = enemy.x, newY = enemy.y;

            switch(dir) {
                case 0: newY--; break; // up
                case 1: newY++; break; // down
                case 2: newX--; break; // left
                case 3: newX++; break; // right
            }

            if(map[newY][newX] == EMPTY) {
                map[enemy.y][enemy.x] = EMPTY;
                enemy.x = newX;
                enemy.y = newY;
                map[newY][newX] = ENEMY;
            }
        }
    }
}

void attack() {
    // Проверяем клетки вокруг игрока
    for(int dy = -1; dy <= 1; dy++) {
        for(int dx = -1; dx <= 1; dx++) {
            int checkX = player.x + dx;
            int checkY = player.y + dy;

            if(map[checkY][checkX] == ENEMY) {
                map[checkY][checkX] = EMPTY;
                score += 100;
                // Удаляем врага из вектора
                for(auto it = enemies.begin(); it != enemies.end(); ) {
                    if(it->x == checkX && it->y == checkY) {
                        it = enemies.erase(it);
                    } else {
                        it++;
                    }
                }
            }
        }
    }
}

void update() {
    if(_kbhit()) {
        char input = _getch();
        int newX = player.x, newY = player.y;

        switch(input) {
            case 'w': case 'W': newY--; break;
            case 's': case 'S': newY++; break;
            case 'a': case 'A': newX--; break;
            case 'd': case 'D': newX++; break;
            case ' ': attack(); break;
            case 27: gameOver = true; break; // ESC
        }

        // Проверка столкновений
        if(map[newY][newX] == EMPTY) {
            player.x = newX;
            player.y = newY;
        } else if(map[newY][newX] == WEAPON) {
            player.x = newX;
            player.y = newY;
            hasWeapon = true;
            map[newY][newX] = EMPTY;
        } else if(map[newY][newX] == ENEMY) {
            gameOver = true;
        }

        moveEnemies();

        // Проверка на проигрыш
        for(auto& enemy : enemies) {
            if((abs(enemy.x - player.x) <= 1 && abs(enemy.y - player.y) <= 1)) {
                gameOver = true;
                break;
            }
        }
    }
}

int main() {
    setup();

    // Добавляем оружие на карту
    map[5][10] = WEAPON;

    while(!gameOver) {
        draw();
        update();
        Sleep(100); // Задержка для плавности

        if(enemies.empty()) {
            cout << "LEVEL CLEARED! Final Score: " << score << endl;
            break;
        }
    }

    if(gameOver) {
        cout << "GAME OVER! Final Score: " << score << endl;
    }

    return 0;
}