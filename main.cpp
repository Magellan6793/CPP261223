#include <iostream>
#include <conio.h>

#define SIZE_Y 10
#define SIZE_X 10

using namespace std;

int Map[SIZE_Y][SIZE_X] =
{
	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 0, 0, 0, 0, 0, 0, 0, 0, 1},
	{1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
};

char MapData[10] = { ' ', '#', };

int PlayerY = 1, PlayerX = 1;

void PrintMap()
{
	for (int y = 0; y < SIZE_Y; y++)
	{
		for (int x = 0; x < SIZE_X; x++)
		{
			if (y == PlayerY && x == PlayerX)
			{
				cout << 'P';
			}
			else
			{
				cout << MapData[Map[y][x]];
			}
			cout << ' ';
		}
		cout << '\n';
	}
}

int main()
{
	bool bRunning = true;

	PrintMap();

	while (bRunning)
	{
		int Key;
		Key = _getch();

		if ((Key == 'W' || Key == 'w') && PlayerY > 1)
		{
			PlayerY--;
		}
		if ((Key == 'S' || Key == 's') && PlayerY < SIZE_Y - 2)
		{
			PlayerY++;
		}
		if ((Key == 'A' || Key == 'a') && PlayerX > 1)
		{
			PlayerX--;
		}
		if ((Key == 'D' || Key == 'd') && PlayerX < SIZE_X - 2)
		{
			PlayerX++;
		}

		system("cls");

		PrintMap();
	}

	return 0;
}