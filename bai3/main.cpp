#include "CTime.h"
#include <iostream>
#include <numeric>
#include <algorithm>

using namespace std;

int main() {
    CTime t,tm;
    cin >> t;
    cout << "\nThoi gian ban dau: " << t << endl;

    int giay;
    cout << "Nhap so giay de cong: ";
    cin >> giay; tm = t + giay;
    cout << "Thoi gian sau khi cong: " << tm << endl;

    cout << "Nhap so giay de tru: ";
    cin >> giay; tm = t - giay;
    cout << "Thoi gian sau khi tru: " << tm << endl;


    cout << "++t: " << ++t << endl;
    cout << "--t: " << --t << endl;
    cout << "t++: " << t++ << endl;
    cout << "t--: " << t-- << endl;

	return 0;
}





