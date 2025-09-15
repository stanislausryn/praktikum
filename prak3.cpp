#include <iostream>
using namespace std;

int main(){
	int jk;
	int gaji = 0;
	int lembur = 0;
	int denda = 0;

	cout << "Masukkan jam kerja anda minggu ini : ";
	cin >> jk;

	if (jk >= 50 && jk <= 60){
		gaji = jk * 5000;

		cout << "Jam Kerja : " << jk << endl;
		cout << "Upah\t: Rp. " << gaji << endl;
		cout << "Lembur\t: Rp. " << lembur << endl;
		cout << "Denda\t: Rp. " << denda << endl;
		cout << "----------------------" << endl;
		cout << "Total\t: Rp. " << gaji + lembur - denda << endl;

	}
	else if (jk > 60){
		gaji = (60 * 5000);
		lembur = (jk - 60) * 6000;

		cout << "Jam Kerja : " << jk << endl;
		cout << "Upah\t: Rp. " << gaji << endl;
		cout << "Lembur\t: Rp. " << lembur << endl;
		cout << "Denda\t: Rp. " << denda << endl;
		cout << "----------------------" << endl;
		cout << "Total\t: Rp. " << gaji + lembur - denda << endl;
	}
	else if (jk < 50){
		gaji = jk * 5000;
		denda = (50 - jk) * 1000;

		cout << "Jam Kerja : " << jk << endl;
		cout << "Upah\t: Rp. " << gaji << endl;
		cout << "Lembur\t: Rp. " << lembur << endl;
		cout << "Denda\t: Rp. " << denda << endl;
		cout << "----------------------" << endl;
		cout << "Total\t: Rp. " << gaji + lembur - denda << endl;
	}

return 0;
}
