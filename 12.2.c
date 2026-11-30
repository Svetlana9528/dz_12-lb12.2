#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

int main(void)
{
    setlocale(LC_ALL, ".UTF-8");
    char fname[20] = "temp.txt";
    FILE* out;
    int n, choice;
    double x, y, h;

    printf("Введите количество точек: ");
    scanf("%d", &n);
    printf("1 - запись в новый файл\n");
    printf("2 - дозапись в файл\n");
    scanf("%d", &choice);

    if (choice == 1)
        out = fopen(fname, "w");
    else
        out = fopen(fname, "a");

    if (out == NULL)
    {
        printf("Ошибка открытия файла");
        return 0;
    }
    if (choice == 1)
        fprintf(out, "X\tY\n");
    h = 4.0 / (n - 1);

    for (int i = 0; i < n; i++)
    {
        x = i * h;
        y = fabs(x - 2) + x * x;
        fprintf(out, "%.2f\t%.2f\n", x, y);
    }
    fclose(out);
    printf("Файл записан");
    return 1;
}