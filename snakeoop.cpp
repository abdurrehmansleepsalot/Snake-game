#include <iostream>
#include <cstdlib>
#include <ctime>
#include <conio.h>
#include <windows.h>
#include "snakeoop.h"
snake::snake()
{
    GameOver = false;
    score = 0;
    x = width / 2;
    y = width / 2;
    fruitx = rand() % width;
    fruity = rand() % height;
}
void snake::start()
{
    while (GameOver != true)
    {
        draw();
        input();
        logic();
        Sleep(100);
    }
}
void snake::draw()
{
    system("cls");
    for (int i = 0; i < width + 2; i++)
    {
        cout << "#";
    }
    cout << endl;

    for (int i = 0; i < width; i++)
    {
        for (int j = 0; j < height; j++)
        {
            if (j == 0)
            {
                cout << "#";
            }
            if (i == x && j == y)
            {
                cout << "0";
            }
            else if (i == fruitx && j == fruity)
            {
                cout << "F";
            }
            else
            {
                cout << " ";
            }
            if (j == width - 1)
            {
                cout << "#";
            }
        }
        cout << endl;
    }

    for (int i = 0; i < width + 2; i++)
    {
        cout << "#";
    }
    cout << endl;
    cout << "Score is: " << score << endl;
}
void snake::input()
{
    if (_kbhit())
    {
        switch (_getch())
        {
        case 'w':
            Dir = UP;
            break;

        case 's':
            Dir = DOWN;
            break;

        case 'a':
            Dir = LEFT;
            break;

        case 'd':
            Dir = RIGHT;
            break;

        case 'e':
            GameOver = true;
            break;
        }
    }
}
void snake::logic()
{
    switch (Dir)
    {
    case UP:
        x--;
        break;
    case DOWN:
        x++;
        break;
    case LEFT:
        y--;
        break;
    case RIGHT:
        y++;
        break;
    default:
        break;
    }
    if (x > width || x < 0 || y < 0 || y > height)
    {
        GameOver = true;
    }
    if (x == fruitx && y == fruity)
    {
        score++;
        fruitx = rand() % width;
        fruity = rand() % height;
    }
}