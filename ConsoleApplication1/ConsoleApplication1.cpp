// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include "iostream"
#include "math.h"
#include "iomanip"
#include "cmath"
#include <numbers> //для использвоания числа PI в задании 9.
using namespace std;
void perfect_Weight(int height,int weight) {
	if (height - 100 == weight) {
		cout << "Поздравляю, у Вас идеальный вес! \n";
		exit(0);
	}
	else if (height - 100 < weight) {
		cout << "Вам необходимо сбрсить: " << weight - (height - 100) <<" кг \n";
		exit(0);
	}
	else if (height - 100 > weight) {
		cout << "Вам необхоидимо набрать: " << (height - 100) - weight << " кг \n";
		exit(0);
	}
}

int main()

{
	setlocale(LC_ALL, "Russian");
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
