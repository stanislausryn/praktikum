#include <iostream>
#include <iomanip>
using namespace std;

int main(){

	float imt;
	float b;
	float t;

	cout << "Masukkan berat badan anda (kg) : ";
	cin >> b;
	cout << "Masukkan tinggi badan anda (m) : ";
	cin >> t;
	imt = b / (t*t);

	cout << "Berat badan (kg)\t: " << b << endl;
	cout << "Tinggi badan (m)\t: " << t << endl;
	cout << fixed << setprecision(2);
	cout << "IMT\t\t\t: " << imt << "\t\t";

	if (imt <= 18.5){
		cout << "Tergolong Kurus" << endl;
	}
	else if (imt > 18.5 && imt <= 25){
		cout << "Tergolong Normal" << endl;
	}
	else if (imt > 25 && imt <= 30){
		cout << "Tergolong Gemuk" << endl;
	}
	else {
		cout << "Tergolong Kegemukan" << endl;
	}

return 0;
}
