// Lab1-1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "iostream"
#include "math.h"
#include "iomanip"
#include "cmath"
#include <numbers> //для использвоания числа PI в задании 9.
using namespace std;
void perfect_Weight(int height, int weight) {
	if (height - 100 == weight) {
		cout << "Поздравляю, у Вас идеальный вес! \n";
		exit(0);
	}
	else if (height - 100 < weight) {
		cout << "Вам необходимо сбрсить: " << weight - (height - 100) << " кг \n";
		exit(0);
	}
	else if (height - 100 > weight) {
		cout << "Вам необхоидимо набрать: " << (height - 100) - weight << " кг \n";
		exit(0);
	}
}

void Calculate(int arr, int arr2)
{
	int sum;

	if (arr <= 0)
	{
		cout << "Делимое не может быть равен 0";
		exit(0);

	}
	else if (arr2 <= 0)
	{
		cout << "Делитель не может быть равен 0";
		exit(0);

	}
	else {
		sum = arr / arr2;
		cout << "Частное равно: \n" << sum;
	}


};
int main()
{
	setlocale(LC_ALL, "Russian");
	
							//"Лабараторная 1-1, Задание 1, Вариант 1.

	int s; //Переменная куда запишется площадь прямоугольника
	int lenght; // Перменная в которую запишется длина
	int width; // Переменная в которую запишется ширина 
	cout << "Лабараторная 1-1, Задание 1, Вариант 1. \n";
	cout << "Ввведите длину прямоугольника в сантиметрах:\n";
	cin >> lenght;
	cout << "Введите ширину прямоугольника в сантиметрах: \n";
	cin >> width;
	s = lenght * width;
	cout << "Площадь прямоугольника равна = " << s << " см2 \n" << endl;

							//Лабараторная 1-1, Задание 2, Вариант 1. Вычисление площади параллелограмма.

	cout << "Лабараторная 1-1, Задание 2, Вариант 1. Вычисление площади параллелограмма \n";
	float lenght_Parall;
	float width_Parall;
	float s_Parall;
	cout << "Введите исходные данные \n";
	cout << "Длина (см): \n";
	cin >> lenght_Parall;
	cout << "Ширина (см): \n";
	cin >> width_Parall;
	s_Parall = lenght_Parall * width_Parall;
	cout << "Площадь параллелограмма: "<< fixed << setprecision(2) << s_Parall <<" кв.см.\n" <<endl;
	
							//Лабараторная 1-1, Задание 2, Вариант 9. Вычисление площади треугольника

	cout << "Лабараторная 1-1, Задание 9, Вариант 1. Вычисление площади треугольника \n";
	float lengt_Triangle_One;
	float lengt_Triange_Two;
	float value_Corner;
	float s_Triangle;

	cout << "Введите (через пробел) длины двух сторон (см) треугольника: \n";
	cin >> lengt_Triangle_One >> lengt_Triange_Two;
	cout << "Введите величину угла между сторонами треугольника: \n";
	cin >> value_Corner;
	value_Corner = value_Corner * numbers::pi / 180;
	s_Triangle = 0.5 * lengt_Triangle_One * lengt_Triange_Two * sin(value_Corner);
	cout << s_Triangle <<" кв.см \n" <<endl;

					//Лабараторная 1-1, Задание 2, Вариант 17. Вычисление площади треугольника

	cout << "Лабараторная 1-1, Задание 18, Вариант 1. Вычисление площади поверхности цилиндра \n";
	float base_Radius;
	float height_Cilindre;
	float s_Cilindre;
	cout << "Введите исходные данные в СМ: \n";
	cout << "Радиус основания цилиндра: \n";
	cin >> base_Radius;
	cout << "Высота цилиндра: \n";
	cin >> height_Cilindre;
	s_Cilindre = 2 * numbers::pi * base_Radius * (height_Cilindre + base_Radius);
	cout << "Площадь равна :" << fixed << setprecision(2) << s_Cilindre << "кв.см \n" <<endl;


					//Лабараторная 1-1, Задание 3, Вариант 1. Написать программу, которая вычисляет частное двух чисел.
	
	int divisible;
	int divisor;
	cout << "Написать программу которая вычисляет частное двух чисел \n";
	cout << "Введите делимое: ";
	cin >> divisible;
	cout << "Введите делитель: ";
	cin >> divisor;
	Calculate(divisible, divisor);

					//Лабараторная 1-1, Задание 3, Вариант 9.Написать программу проверки знания даты начала второй мировой войны. 
	int date;
	cout << "В каком году началась вторая мировая война? \n";
	cout << "Введите число: \n";
	cin >> date;
	if (date != 1939)
	{
		cout << "Год указан неверно, подумайте еще раз";
		exit(0);
	}
	else {
		cout << "Верно, год начала Второй мировой войны - 1939";
	};


					//Лабараторная 1-1, Задание 3, Вариант 9.Напишите программу проверки знания истории архитектуры
	string Domeniko = "Доменико Трезини";
	string Ogust = "Огюст Монферран";
	string Karl = "Карл Росси";
	int answer = 2;
	cout << "Выберите правильный вариант ответа \n";
	cout << "Архитектор Исаакиевского собора:  \n" << "1)" << Domeniko << "\n" << "2)" << Ogust << "\n" << "3)" << Karl << "\n";
	cin >> answer;
	switch (answer) {
		case 1: {
			answer == 1;
			cout << "Вы ошиблись.Архитектор Исаакиевского собора — Огюст Монферран \n";
			break;
		}
		case 2: {
			answer == 2;
			cout << "Вы правы! Архитектор Исаакиевского собора " << " - " << Ogust << "\n";
			break;
		}
		case 3: {
			answer == 3;
			cout << "Вы ошиблись.Архитектор Исаакиевского собора — Огюст Монферран \n";
			break;
		}
		default: {
			cout << "Выберите 1 из 3 вариантов ответа";
		}

	}
	
			//Лабараторная 1-1, Задание 3, Вариант 17.Написать программу, которая вычисляет оптимальный вес для пользователя

	int height, weight;
	cout << "Введите свой рост и вес для расчета формулы: ";
	cin >> height >> weight;
	perfect_Weight(height, weight);



	




	


	




}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
