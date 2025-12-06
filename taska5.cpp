#include <iostream>
#include <cmath>
#include <iomanip>
#include <vector>
#include <windows.h>
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	
	double vx = 30, vy = 20, vz = 40;

	vector <array <double, 4>> coord;///вектор вида [[x1, y1, z1, t1], [x2, y2, z2, t2]... UPDATE в этой строчке это он и есть
	double time, dt;
	cout << "¬ведите врем€ полЄта (c): ";
	cin >> time;
	while (time <= 0 or cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Error! Enter a valid positive number: ";
		cin >> time;
	}
	cin.ignore(1000, '\n');

	cout << "¬ведите временной шаг (c): ";
	cin >> dt;
	while (dt >= time or dt <= 0 or cin.fail())
	{
		cin.clear();
		cin.ignore(1000, '\n');
		cout << "Error! Enter a valid positive number dt < " << time << ": ";
		cin >> dt;
	}
	cin.ignore(1000, '\n');
	int ii = 0;
	for (double t; t <= time; t += dt)
	{
		
	}
	return 0;
}