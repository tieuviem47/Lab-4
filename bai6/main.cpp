#include "CVector.h"
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main() {
	CVector vt1, vt2, vt3;
	cout << "Nhap vector 1:\n";
		cin >> vt1;

	cout << "vector 1: " << vt1 << endl;
	cout << "vector tren co do dai: " << vt1.dodai() << endl;
	cout << "vector tren co so chieu: " << vt1.sochieu() << endl;

	cout << "nhap he so nhan: ";
	double k; cin >> k;
	vt3 = vt1 * k;
	cout << "vector 1 nhan voi " << k << " la: " << vt3 << endl;

	do {
		cout << "Nhap vector co cung so chieu voi vector 1:\n";
		cin >> vt2;
		if (vt2.sochieu() != vt1.sochieu()) {
			cout << "vector 2 khong co cung so chieu voi vector 1, vui long nhap lai!\n";
		}
	} while (vt2.sochieu() != vt1.sochieu());

	vt3 = vt1 + vt2;
	cout << "Tong 2 vector la: " << vt3 << endl;

	vt3 = vt1 - vt2;
	cout << "Hieu 2 vector la: " << vt3 << endl;

	vt3 = vt1 * vt2;
	cout << "Tich hadamard cua 2 vector la: " << vt3 << endl;

	if (vt1.sochieu() == 3) {
		vt3 = vt1.Tichcohuong(vt1, vt2);
		cout << "Tich co huong cua 2 vector la: " << vt3 << endl;
	}

	double tmp = vt1.Tichvohuong(vt1, vt2);
	cout << "Tich vo huong cua 2 vector la: " << tmp << endl;
		
	return 0;
}









