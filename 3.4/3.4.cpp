// Lab_03_4.cpp
// Лебедиснький Артем
// Лабораторна робота № 3.4
// Розгалуження, задане плоскою фігурою.
// Варіант 11
#include <iostream>
using namespace std;
int main()
{
	double x; // вхідний аргумент
	double y; // вхідний параметр
	double R; // вхідний параметр; радіус
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	cout << "R = "; cin >> R;
	// розгалуження в повній формі
	if ((x >= 0 && y >= 0 && (x * x + y * y <= R * R)) || 
		(x <= 0 && y <= 0 && y >= -R - x))
		cout << "yes" << endl;
	else
		cout << "no" << endl;
	cin.get();
	return 0;
}