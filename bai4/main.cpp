#include "CDate.h"
#include <iostream>
#include <numeric>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    CDate bd, kt;
    cout << "Nhap ngay gui:\n";
    cin >> bd;
    cout << "Nhap ngay rut:\n";
    cin >> kt;

    cout << "\nNgay gui: " << bd;
    cout << "\nNgay rut: " << kt << endl;

    int soNgay = kt - bd;
    if (soNgay < 0) {
        cout << "\nNgay khong hop le!\n";
        return 0;
    }
    cout << "\nSo ngay gui: " << soNgay << endl;

    double tienGoc, laiSuat;
    cout << "\nNhap so tien gui: ";
    cin >> tienGoc;
    cout << "Nhap lai suat (%/nam): ";
    cin >> laiSuat;

    double tienLai = tienGoc * (laiSuat / 100) * soNgay / 365;
    cout << "\nTien lai: " << tienLai << endl;
    cout << "Tong tien nhan duoc: " << tienGoc + tienLai << endl;

    bd++; cout << bd << endl;
    --bd; cout << bd << endl;
    ++bd; cout << bd << endl;
    bd--; cout << bd << endl;

	return 0;
}












