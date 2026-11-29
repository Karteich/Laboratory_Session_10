#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

void draw_triangle(int wh) {
	for (int i = 0; i < wh; i++) { 
		for (int j = 0; j < wh; j++) { 
			if (i == wh - 1 || j == wh - 1 || i + j == wh - 1) {
				putchar('*'); 
			}
			else {
				putchar(' ');
			}

		}
		printf("\n");
	}
}

float area_triangle(float a) {
	return (a * a) / 2.0;
}

void info_triangle() {
	printf("Определение: Прямоугольный равнобедренный треугольник — это треугольник, \nу которого один угол прямой (90°), а два катета равны.\n");
}


int main() {
	setlocale(LC_ALL, "RUS");

	printf("Прямоугольный равнобедренный треугольник.\n");
	printf("Введите сторону треугольника: ");

	int wh, v;
	scanf("%d", &wh);

	do {

	printf("\n     < Меню > \n1. Найти площадь\n2. Узнать определение\n3. Нарисовать фигуру\n0. Выйти\n\nВыберите действие: ");
	scanf("%d", &v);

	switch(v) {
	case 1: printf("Площадь фигуры: %.2f\n", area_triangle(wh)); break;
	case 2: info_triangle(); break;
	case 3: draw_triangle(wh); break;
	case 0: printf(""); break;
	default: printf("Ошибка: пункт не существует\n"); break;
		}
	} while (v != 0);

	printf("\n");
	system("pause");

	return 0;
}