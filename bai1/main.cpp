#include "SoPhuc.h"
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

int main() {
	SoPhuc sp1, sp2;
	cout << "Nhap so phuc 1:" << endl;
	cin >> sp1;
	cout << "Nhap so phuc 2:" << endl;
	cin >> sp2;

	cout << "So phuc 1: " << sp1 << endl;
	cout << "So phuc 2: " << sp2 << endl;

	SoPhuc tong = sp1 + sp2;
	cout << "Tong: " << tong << endl;

	SoPhuc hieu = sp1 - sp2;
	cout << "Hieu: " << hieu << endl;

	SoPhuc tich = sp1 * sp2;
	cout << "Tich: " << tich << endl;

	SoPhuc thuong = sp1 / sp2;
	cout << "Thuong: " << thuong << endl;

	if (sp1 == sp2) {
		cout << "Hai so phuc bang nhau." << endl;
	} 
	if (sp1 != sp2) {
		cout << "Hai so phuc khong bang nhau." << endl;
	}

	return 0;
}








