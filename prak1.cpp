#include <iostream>
using namespace std;

int main(){

	int ppp;
	int lpp;
	int rl;
	int pas;
	int ts;
	int hs;
		cout << "Menu :" << endl;
		cout << "1. Menghitung luas dan keliling persegi panjang" << endl;
		cout << "2. Menghitung luas dan keliling lingkaran" << endl;
		cout << "3. Menghitung luas dan keliling segitiga" << endl;
		cout << "Masukkan jenis perhitungan yang anda inginkan : ";

	int pilihan;
		cin >> pilihan;
		switch(pilihan){
			case 1 :
				cout << "Pilihan anda menghitung luas dan keliling persegi panjang" << endl;
				cout << "Masukkan panjang persegi panjang : ";
				cin >> ppp;
				cout << "Masukkan lebar persegi panjang : ";
				cin >> lpp;
				cout << "Luas persegi panjang : " << ppp * lpp << " cm^2" << endl;
				cout << "Keliling persegi panjang : " << 2 * ppp + 2 * lpp << " cm" << endl;
			break;
			
			case 2 :
				cout << "Pilihan anda menghitung luas dan keliling lingkaran" << endl;
				cout << "Masukkan jari-jari lingkaran : ";
				cin >> rl;
				cout << "Luas lingkaran : " << 3.14 * rl << " cm^2" << endl;
				cout << "Keliling lingkaran : " << 3.14 * 2 * rl << " cm" << endl;
			break;

			case 3 :
				cout << "Pilihan anda menghitung luas dan keliling segitiga" << endl;
				cout << "Masukkan panjang alas segitiga : ";
				cin >> pas;
				cout << "Masukkan tinggi segitiga : ";
				cin >> ts;
				cout << "Masukkan hipotenusa segitiga : ";
				cin >> hs;
				cout << "Luas segitiga : " << 0.5 * pas * ts << " cm^2" << endl;
				cout << "Keliling segitiga : " << pas + ts + hs << " cm" << endl;
			break;

			default : cout << "Data tidak ditemukan, program dihentikan" << endl;
		}
return 0;
}
