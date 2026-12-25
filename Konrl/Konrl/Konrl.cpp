																															/*Вариант 7*/
#include <iostream>
#include <cstdio>   // Для printf и scanf
#include <locale.h> // библиотека для русского языка
//const int password = 1234;

int password;

void pass()
{
	printf("\nКакой пароль вы хотите: ");
	scanf_s("%d", &password);

}

void popitka()
{
	int n = 3;
	int vvod;

	while (true)
	{
		printf("\nПароль: ");
		scanf_s("%d", &vvod);

		if (vvod != password)
		{
			n--;
			printf("Неверно, повторите попытку, осталось %d попыток\n\n", n);

			if (n == 0) { printf("Попытки кончились.\n"); break; }
		}

		else
		{
			printf("доступ разрешен.\n"); break;
		}

	}


}

int main()
{
	setlocale(LC_ALL, "Ru");
	pass();
	popitka();
}