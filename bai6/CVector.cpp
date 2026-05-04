#include "CVector.h"
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

CVector::CVector(int chieu){
	n = chieu;
	v.resize(n+3, 0);
}
CVector::CVector(const CVector& vt){
	n = vt.n;
	for (int i = 0; i < n; i++) {
		v.push_back(vt.v[i]);
	}
}
CVector::~CVector() { v.clear();}

istream& operator>>(istream& is, CVector& vt){
	cout << "Nhap so chieu: ";
	is >> vt.n;
	vt.v.resize(vt.n + 3, 0);
	for (int i = 0; i < vt.n; i++) {
		cout << "Nhap phan tu thu " << i + 1 << ": ";
		is >> vt.v[i];
	}
	return is;
}
// Hàm nhập vector từ người dùng.

ostream& operator<<(ostream& os, const CVector& vt){
	os << "Vector: [";
	for (int i = 0; i < vt.n; i++) {
		os << vt.v[i];
		if (i < vt.n - 1) os << ", ";
	}
	os << "]";
	return os;
}
// Hàm in vector ra dưới dạng:
// [x1 x2 x3...]

double CVector::dodai() const {
	double sum = 0;
	for (int i = 0; i < n; i++) {
		sum += v[i] * v[i];
	}
	return sqrt(sum);
}
// Hàm tính chiều dài của vector.

double CVector::sochieu() const {
	return n;
}
// Hàm xuất ra số chiều của vector.

CVector& CVector::operator=(const CVector& vt) {
	n = vt.n;
	v.clear();
	for (int i = 0; i <= n; i++)
		v.push_back(vt.v[i]);
	return *this;
}
// Hàm gán vector cho 1 vector khác.

CVector CVector::operator+(const CVector& vt) const {
	CVector ans(n);
	for (int i = 0; i < n; i++) {
		ans.v[i] = v[i] + vt.v[i];
	}
	return ans;
}
// Hàm cộng 2 vector, xuất ra 1 vector. 

CVector CVector::operator-(const CVector& vt) const {
	CVector ans(n);
	for (int i = 0; i < n; i++) {
		ans.v[i] = v[i] - vt.v[i];
	}
	return ans;
}
// Hàm trừ 2 vector, xuất ra 1 vector.

CVector CVector::operator*(double k) const {
	CVector ans(n);
	for (int i = 0; i < n; i++) {
		ans.v[i] = v[i] * k;
	}
	return ans;
}
// Hàm nhân vector với 1 số thực, xuất ra 1 vector.

CVector CVector::Tichcohuong(const CVector& vt1, const CVector& vt2) const {
	CVector ans(3);
	ans.v[0] = vt1.v[1] * vt2.v[2] - vt1.v[2] * vt2.v[1];
	ans.v[1] = vt1.v[2] * vt2.v[0] - vt1.v[0] * vt2.v[2];
	ans.v[2] = vt1.v[0] * vt2.v[1] - vt1.v[1] * vt2.v[0];
	return ans;
}
// Hàm tính tích có hướng của 2 vector, xuất ra 1 vector.

CVector CVector::operator*(const CVector& vt) const {
	CVector ans(n);
	for (int i = 0; i < n; i++) {
		ans.v[i] = v[i] * vt.v[i];
	}
	return ans;
}
// Hàm tính tích hadamard của 2 vector, xuất ra 1 vector.

double CVector::Tichvohuong(const CVector& vt1, const CVector& vt2) const {
	double ans=0;
	for (int i = 0; i < n; i++) {
		ans += vt1.v[i] * vt2.v[i];
	}
	return ans;
}
// Hàm tính tích vô hướng của 2 vector, xuất ra 1 số thực.

bool CVector::operator==(const CVector& vt) const {
	if (n != vt.n) return false;
	for (int i = 0; i < n; i++) {
		if (v[i] != vt.v[i]) return false;
	}
	return true;
}
// Hàm so sánh 2 vector bằng nhau.








