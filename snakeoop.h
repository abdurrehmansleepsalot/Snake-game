#include<iostream>
#include<cstdlib>
#include<ctime>
#include<conio.h>
#include<windows.h>
using namespace std;
enum eDirection
{ STOP, UP, DOWN, LEFT, RIGHT};
class snake
{
    private:
    bool GameOver;
    int x, y, fruitx, fruity;
    const int height=20;
    const int width=20;
    int score;
    eDirection Dir;

    public:
    snake();
    void start();
    void draw();
    void input();
    void logic();
};