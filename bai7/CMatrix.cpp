#include "CMatrix.h"
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

CMatrix::CMatrix(int hang, int cot) {
	m = hang;
	n = cot;
	a.resize(m , vector<double>(n , 0));
}
CMatrix::CMatrix(const CMatrix& M) {
	m = M.m;
	n = M.n;
	a.resize(m , vector<double>(n , 0));
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			a[i][j] = M.a[i][j];
		}
	}
}
CMatrix::~CMatrix() { a.clear(); }

istream& operator>>(istream& in, CMatrix& M) {
	cout << "Nhap so hang : ";
	in >> M.m;
	cout << "Nhap so cot:";
	in >> M.n;
	M.a.resize(M.m , vector<double>(M.n , 0));
	cout << "Nhap cac phan tu cua ma tran:\n";
	for (int i = 0; i < M.m; i++) {
		for (int j = 0; j < M.n; j++) {
			in >> M.a[i][j];
		}
	}
	return in;
}
// Hàm nhập ma trận từ người dùng.

ostream& operator<<(ostream& out, const CMatrix& M) {
	for (int i = 0; i < M.m; i++) {
		for (int j = 0; j < M.n; j++) {
			out << M.a[i][j] << " ";
		}
		out << endl;
	}
	return out;
}
// Hàm in ma trận ra dưới dạng:
// x11 x12 x13...
// x21 x22 x23...
// ...

CMatrix& CMatrix::operator=(const CMatrix& M) {
	if (this != &M) {
		m = M.m;
		n = M.n;
		a.resize(m , vector<double>(n , 0));
		for (int i = 0; i < m; ++i) {
			for (int j = 0; j < n; ++j) {
				a[i][j] = M.a[i][j];
			}
		}
	}
	return *this;
}
// Hàm gán ma trận cho 1 ma trận khác.

CMatrix CMatrix::operator+(const CMatrix& M) const {
	CMatrix ans(m, n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			ans.a[i][j] = a[i][j] + M.a[i][j];
		}
	}
	return ans;
}
// Hàm tính tổng của 2 ma trận có cùng số chiều và số cột.

CMatrix CMatrix::operator-(const CMatrix& M) const {
	CMatrix ans(m, n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			ans.a[i][j] = a[i][j] - M.a[i][j];
		}
	}
	return ans;
}
// Hàm tính hiệu của 2 ma trận có cùng số chiều và số cột.

CMatrix CMatrix::operator*(double k) const {
	CMatrix ans(m, n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			ans.a[i][j] = a[i][j] * k;
		}
	}
	return ans;
}
// Hàm tính tích của ma trận với 1 số thực.

CMatrix CMatrix::operator*(const CMatrix& M) const {
	if (n != M.m) {
		cout << "Khong the nhan hai ma tran: so cot cua ma tran thu nhat khong bang so hang cua ma tran thu hai." << endl;
		return CMatrix();
	}
	CMatrix ans(m, M.n);
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < M.n; j++) {
			double sum = 0;
			for (int k = 0; k < n; k++) {
				sum += a[i][k] * M.a[k][j];
			}
			ans.a[i][j] = sum;
		}
	}
	return ans;
}
// Hàm tính tích của 2 ma trận trong khi ma trận 1 có số cột = số hàng của ma trận 2.














