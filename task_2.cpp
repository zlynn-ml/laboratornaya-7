/*Задание 2. Ввести расходы 2 туристов за 3 дня (0..100).
Найти сумму расходов по каждому дню.*/

#include <iostream>
#include <limits>
using namespace std;

int main() {

	setlocale(LC_ALL, "Russian");

	int sum[2][3];

	for (int tourist = 0; tourist < 2; tourist++) {

		for (int day = 0; day < 3; day++) {

			cin >> sum[tourist][day];
			if (cin.fail()) {
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Нужно ввести число! Повторите ввод\n";
				day--;
			}
			else if (sum[tourist][day] > 100 || sum[tourist][day] < 0){
				cout << "Неверно введённое значение. Сумма должна принадлежать сегменту [0, 100]. Повторите ввод\n";
				day--;
			}
		}
	}

	for (int i = 0; i < 3; i++) {
    	cout << sum[0][i] + sum[1][i] << endl;
	}
	return 0;
}