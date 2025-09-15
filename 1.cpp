#include <iostream>
#include <string>
using namespace std;

int main (){
	
	int x = 5;
	x == 5 ? cout << "Benar\n" : cout << "Salah\n";
	string nama = "Budi";
	string namai;
	cout << "Masukkan nama anda\t: ";
	cin >> namai;
	string nim = "255012345678900";
	string nimi;
	cout << "Masukkan NIM anda\t: ";
	cin >> nimi;
	
	(namai == nama && nimi == nim) ? cout << "Nama\t: Budi\nNIM\t: 255012345678900\n" : (namai != nama && nimi == nim) ? cout << "Input nama salah\n" : (namai == nama && nimi != nim) ? cout << "Input NIM salah\n" : cout << "Input nama dan NIM salah\n";

	string user, user1, password, password1;
	cout << "Buat username anda\t: ";
	cin >> user;
	cout << "Buat password anda\t: ";
	cin >> password;
	cout << "Masukkan kembali username anda\t: ";
	cin >> user1;
	cout << "Masukkan kembali password anda\t: ";
	cin >> password1;

	(user == user1 && password == password1) ? cout << "Nama\t: Budi\nNIM\t: 255012345678900" : cout << "Data tidak ditemukan"; 
return 0;
}
