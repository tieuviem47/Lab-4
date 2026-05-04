#include "CMatrix.h"
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

int main() {

    CMatrix M, N, K;
    cout << "Nhap vao ma tran M:";
    cin >> M;
    cout << "Nhap cao ma tran N:";
    cin >> N;
    cout << "\nMa tran M:\n" << M;
    cout << "\nMa tran N:\n" << N;

    if (M.gethang() == N.gethang() && M.getcot() == N.getcot()) {
        K = M + N;    cout << "\nM + N:\n" << K;
        K = M - N;    cout << "\nM - N:\n" << K;
    }
    else {
        cout << "Khong the cong hoac tru\n";
    }

    if (M.getcot() == N.gethang()) {
        K = M * N;    cout << "\nM x N:\n" << K;
    }
    else if (N.getcot() == M.gethang()) {
        K = N * M;    cout << "\nN x M:\n" << K;
    }
    else { cout << "Khong the nhan\n"; }
    

    double d;
    cout << "\nNhap so d: ";
    cin >> d;
    K = M * d;
    cout << "M * " << d << ":\n" << K;

    do {
        cout << "\nNhap vao ma tran co so hang hoac so cot = 1:\n";
        cin >> N;
        if (!(N.getcot() == 1 || N.gethang() == 1))
            cout << "\nMa tran da nhap khong phu hop\n";
    } while (!(N.getcot() == 1 || N.gethang() == 1));
    if (M.getcot() != N.gethang()) {
        cout << "Khong the nhan";
    }
    else {K = M * N;    cout << "\nM x N:\n" << K;}

	return 0;
}







