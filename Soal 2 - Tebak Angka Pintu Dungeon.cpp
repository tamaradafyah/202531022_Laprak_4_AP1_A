#include <iostream>
using namespace std;

int main () {
	int rahasia = 7;
	int tebakan;
	
	for (int i = 1; i <= 3; i++) {
		cout << "percobaan " << i << "/3 - Tebak: ";
		cin >> tebakan;
		
		if (tebakan == rahasia) {
			cout << "Benar!\n";
			return 0;
		} else {
			cout << "Salah!\n";
		}
	}
	
	cout << "Kalah! Angka = 7\n";
	return 0;
}
