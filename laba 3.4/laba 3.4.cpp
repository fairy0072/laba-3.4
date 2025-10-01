// Lab_03_4.cpp 
// < Івашкевич Дар'я > 
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 0.8
#include <iostream> 
using namespace std;
int main()
{
	double x;  // вхідний аргумент 
	double y;  // вхідний параметр
	double R;

	cout << "R = "; cin >> R;
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	// розгалуження в повній формі 
	if  (x>=0 && pow(x,2)+pow(y,2)<=pow(R,2) && (y >= x || y <= -x))
		cout << "yes" << endl;
	else
		cout << "no" << endl;
	cin.get();
	return 0;
}