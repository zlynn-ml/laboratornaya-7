/*Задание 4. Написать void addFee(int a[][3], int rows):
увеличить каждый расход (0..100) на 5.*/
#include <iostream>
#include <limits>

using namespace std;
void addFee(int a[][3], int rows) {

	for (int i = 0; i < rows; i++) {

		for (int j = 0; j < 3; j++) {

			a[i][j] += 5;
		}
	}
	for (int i = 0; i < rows; i++) {

		for (int j = 0; j < 3; j++) {

			cout << a[i][j] << " ";
		}
		cout << endl;
	}
}

int main() {
	setlocale(LC_ALL, "Russian");

	const int rows = 3;
	int m[rows][3];

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < 3; j++) {
			cin >> m[i][j];
			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Нужно ввести число! Повторите ввод\n";
				j--;
			}
			else if (m[i][j] < 0 || m[i][j] > 100) {
				cout << "Неверно введённое значение. Расход должен принадлежать сегменту. Повторите ввод\n";
				j--;
			}
		}
	}

	cout << "Обновленные расходы:\n";
	addFee(m, rows);

	return 0;
}
