#include <iostream>
#include <cstdio>
#include <locale.h>

int cod;

void proverka() {

    printf("Введите число: ");
    scanf_s("%d", &cod);

    if (cod == 0) {
        printf("Ноль.");
        
    }
    else if (cod > 0 ) 
    {
        if(cod % 2 == 0)
            printf("Число положительно и четно");
        else
            printf("Число положительно и нечетно");

    }
    else if (cod < 0) {
        if (cod % 2 == 0)
            printf("Число - и четно");
        else
            printf("Число - и нечетно");

    }
    //while (true) {}
}

int main() {
    setlocale(LC_ALL, "Ru");
    

    int again;

    while (true) 
    {
        proverka();

        printf("\nХотите продолжить? (1/0): ");
        scanf_s("%d", &again);

        if (again == 1) { continue; }
        else if(again == 0) { break; }
    }

}