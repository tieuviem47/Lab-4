#include "PhanSo.h"
#include <numeric>
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

int main() {
	PhanSo ps1, ps2;
	do {
		cout << "Nhap phan so thu nhat:" << endl;
		cin >> ps1;
		if (ps1.getMau() == 0) {
			cout << "Mau so khong duoc bang 0. Vui long nhap lai." << endl;
		}
	} while (ps1.getMau() == 0);
	ps1 = ps1.rutGon();

	do {
		cout << "Nhap phan so thu hai:" << endl;
		cin >> ps2;
		if (ps2.getMau() == 0) {
			cout << "Mau so khong duoc bang 0. Vui long nhap lai." << endl;
		}
	} while (ps2.getMau() == 0);
	ps2 = ps2.rutGon();
	
	cout << "Phan so thu nhat sau khi rut gon: " << ps1 << endl;
	cout << "Phan so thu hai sau khi rut gon: " << ps2 << endl;

	PhanSo tong = ps1 + ps2;
	cout << "Tong hai phan so: " << tong << endl;

	PhanSo hieu = ps1 - ps2;
	cout << "Hieu hai phan so: " << hieu << endl;

	PhanSo tich = ps1 * ps2;
	cout << "Tich hai phan so: " << tich << endl;

	if (ps2.getTu() == 0) {
		cout << "Khong the chia cho phan so thu hai vi tu so cua no bang 0." << endl;
	}
	else {
		PhanSo thuong = ps1 / ps2;
		cout << "Thuong hai phan so: " << thuong << endl;
	}

	if (ps1 == ps2) {
		cout << "Hai phan so bang nhau." << endl;
	} else if (ps1 > ps2) {
		cout << "Phan so thu nhat lon hon phan so thu hai." << endl;
	} else if (ps1 < ps2) {
		cout << "Phan so thu nhat nho hon phan so thu hai." << endl;
	}

	return 0;
}










