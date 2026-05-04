#include "DaThuc.h"
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main() {
    DaThuc dt1, dt2, dt3;
	cout << "Nhap da thuc 1: " << endl;
    cin >> dt1;
	cout << "Nhap da thuc 2: " << endl;
    cin >> dt2;
    cout << "Da thuc 1: " << dt1 << endl;
    cout << "Da thuc 2: " << dt2 << endl;

    double x;
	cout << "Nhap gia tri x: ";
    cin >> x;
	cout << "Gia tri da thuc 1 tai x = " << x << ": " << dt1.TinhGiaTri(x) << endl;
	cout << "Gia tri da thuc 2 tai x = " << x << ": " << dt2.TinhGiaTri(x) << endl;

    dt3 = dt1 + dt2;
    cout << "Tong: " << dt3 << endl;

	dt3 = dt1 - dt2;
    cout << "Hieu: " << dt3 << endl;

	dt3 = dt1 * dt2;
    cout << "Tich: " << dt3 << endl;

    return 0;
}