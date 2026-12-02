#include <iostream>
#include <conio.h>
#include <windows.h>
#include <ctime>

using namespace std;

#define MAX_LENGTH 1000

// Directions
const char DIR_UP = 'U';
const char DIR_DOWN = 'D';
const char DIR_LEFT = 'L';
const char DIR_RIGHT = 'R';

int consoleWidth, consoleHeight;

void initScreen()
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    CONSOLE_SCREEN_BUFFER_INFO csbi;
    if (GetConsoleScreenBufferInfo(hConsole, &csbi))
    {
        consoleWidth = csbi.srWindow.Right - csbi.srWindow.Left + 1;
        consoleHeight = csbi.srWindow.Bottom - csbi.srWindow.Top + 1;
    }
}

struct Point
{
    int xCoord;
    int yCoord;

    Point() {}

    Point(int x, int y)
    {
        xCoord = x;
        yCoord = y;
    }
};

class Snake
{
    int length;
    char direction;

public:
    Point body[MAX_LENGTH];

    Snake(int x, int y)
    {
        length = 1;
        body[0] = Point(x, y);
        direction = DIR_RIGHT;
    }

    int getLength()
    {
        return length;
    }

    void changeDirection(char newDirection)
    {
        if (newDirection == DIR_UP && direction != DIR_DOWN)
            direction = newDirection;
        else if (newDirection == DIR_DOWN && direction != DIR_UP)
            direction = newDirection;
        else if (newDirection == DIR_LEFT && direction != DIR_RIGHT)
            direction = newDirection;
        else if (newDirection == DIR_RIGHT && direction != DIR_LEFT)
            direction = newDirection;
    }

    bool move(Point food)
    {
        // Move body
        for (int i = length - 1; i > 0; i--)
        {
            body[i] = body[i - 1];
        }

        // Move head
        switch (direction)
        {
        case DIR_UP:
            body[0].yCoord--;
            break;
        case DIR_DOWN:
            body[0].yCoord++;
            break;
        case DIR_LEFT:
            body[0].xCoord--;
            break;
        case DIR_RIGHT:
            body[0].xCoord++;
            break;
        }

        // Self collision
        for (int i = 1; i < length; i++)
        {
            if (body[0].xCoord == body[i].xCoord &&
                body[0].yCoord == body[i].yCoord)
            {
                return false;
            }
        }

        // Eat food
        if (food.xCoord == body[0].xCoord &&
            food.yCoord == body[0].yCoord)
        {
            body[length] = body[length - 1];
            length++;
        }

        return true;
    }
};

class Board
{
    Snake* snake;
    const char SNAKE_BODY = 'O';
    const char FOOD = 'o';

    Point food;
    int score;

public:
    Board()
    {
        snake = new Snake(10, 10);
        score = 0;
        spawnFood();
    }

    ~Board()
    {
        delete snake;
    }

    int getScore()
    {
        return score;
    }

    void spawnFood()
    {
        int x = rand() % consoleWidth;
        int y = rand() % consoleHeight;
        food = Point(x, y);
    }

    void gotoxy(int x, int y)
    {
        COORD coord;
        coord.X = x;
        coord.Y = y;
        SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
    }

    void displayCurrentScore()
    {
        gotoxy(consoleWidth / 2 - 10, 0);
        cout << "Current Score : " << score;
    }

    void draw()
    {
        system("cls");

        for (int i = 0; i < snake->getLength(); i++)
        {
            gotoxy(snake->body[i].xCoord, snake->body[i].yCoord);
            cout << SNAKE_BODY;
        }

        gotoxy(food.xCoord, food.yCoord);
        cout << FOOD;

        displayCurrentScore();
    }

    bool update()
    {
        bool isAlive = snake->move(food);

        if (!isAlive)
            return false;

        if (food.xCoord == snake->body[0].xCoord &&
            food.yCoord == snake->body[0].yCoord)
        {
            score++;
            spawnFood();
        }

        return true;
    }

    void getInput()
    {
        if (_kbhit())
        {
            int key = _getch();

            if (key == 'w' || key == 'W')
                snake->changeDirection(DIR_UP);
            else if (key == 'a' || key == 'A')
                snake->changeDirection(DIR_LEFT);
            else if (key == 's' || key == 'S')
                snake->changeDirection(DIR_DOWN);
            else if (key == 'd' || key == 'D')
                snake->changeDirection(DIR_RIGHT);
        }
    }
};

int main()
{
    srand((unsigned)time(0));
    initScreen();

    Board* board = new Board();

    while (board->update())
    {
        board->getInput();
        board->draw();
        Sleep(250);
    }

    cout << "\nGame Over\n";
    cout << "Final Score: " << board->getScore() << endl;

    delete board;
    return 0;
}
