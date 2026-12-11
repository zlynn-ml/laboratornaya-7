/*Задание 1. Ввести расходы за 5 дней (0..100). Найти наибольший расход.*/
#include <iostream>
#include <limits>

using namespace std;

int main() {
	setlocale(LC_ALL, "Russian");

	int max;
	int m[5];

	for (int i = 0; i < 5; i++) {

		cin >> m[i];
		if (cin.fail()) {

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');

			cout << "Нужно ввести число! Повторите ввод\n";
			i--;
		}
		else if (m[i] < 0 || m[i] > 100) {

			cout << "Неверно введённое значение. Расход должен принадлежать сегменту [0, 100]. Повторите ввод\n";
			i--;
		}
	}
			max = m[0];
	for (int i = 0; i < 5; i++) {

		if (m[i] > max)
			max = m[i];
	}

	cout << max;

	return 0;
}