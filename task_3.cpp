/*Задание 3. Написать int totalCost(const int a[], int n): вернуть сумму расходов (0..100).*/
#include <iostream>
#include <limits>

using namespace std;

int totalCost(const int a[], int n) {
	int sum = 0;
	for (int i = 0; i < n; i++)
		sum += a[i];
	return sum;
}

int main() {
	setlocale(LC_ALL, "Russian");

	const int n = 5;
	int m[n];

	for (int i = 0; i < n; i++) {
		cin >> m[i];
		if (cin.fail()) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Нужно ввести число! Повторите ввод\n";
			i--;
		}
		else if (m[i] < 0 || m[i] > 100) {
			cout << "Неверно введённое значение. Расход должен принадлежать сегменту. Повторите ввод\n";
			i--;
		}
	}

	int result = totalCost(m, n);
	cout << "Сумма расходов: " << result << endl;

	return 0;
}