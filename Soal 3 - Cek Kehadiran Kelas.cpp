#include <iostream>
using namespace std;

int main () {
	int n, hadir = 0, tidakHadir = 0;
	cout << "masukkan jumlah mahasiswa: ";
	cin >> n;
	
	for (int i = 1; i <= n; i++) {
		int x;
		cout << "mahasiswa " << i << " (1=hadir, 0=tidak): ";
		cin >> x;
		
		if (x == 1)
		    hadir++;
		else 
		    tidakHadir++;
	}
	
	double persentase = (double)hadir / n * 100;
	
	cout << "\nHadir: " << hadir << endl;
	cout << "Tidak hadir: " << tidakHadir << endl;
	cout << "Persentase hadir: " << persentase << "%\n";
	
	return 0;
}
