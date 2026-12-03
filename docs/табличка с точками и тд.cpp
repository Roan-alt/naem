#include <iostream>
#include <windows.h> // Для Sleep()
#include <cstdlib>   // Для system("cls")

using namespace std;

void clear()
{
	system("cls"); // Функция очистки
}

void line() 
{
	char arry[15][15];
	for(int i = 0; i < 15; i++)
	{
		for (int j = 0; j < 15; j++)
		{
			arry[i][j] = '.';

		}
	}
	for (int j = 0; j < 15; j++)
	{
		arry[0][j] = '-';
		arry[14][j] = '-';
	}
	for (int i = 1; i < 14; i++)
	{
		arry[i][0] = '|';
		arry[i][14] = '|';
	}

	
	for (int i = 0; i < 15; i++)
	{
		for (int j = 0; j < 15; j++)
		{
			cout << arry[i][j];
			cout.flush(); // Обязательно для плавного вывода каждого символа!
			Sleep(50);
		}
		cout << endl; // как \n строка
	}

	
}

int main() 
{
	clear();      
	line();        
	Sleep(3000);   
	clear();
	cout << "Well done!" << endl; // Проверка, что финальный clear() сработал
}