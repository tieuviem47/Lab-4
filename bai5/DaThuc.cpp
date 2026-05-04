#include "DaThuc.h"
#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

DaThuc::DaThuc() { n = 0; }
DaThuc::DaThuc(int bac) {
	n = bac;
	a.resize(n + 3, 0);
}
DaThuc::DaThuc(const DaThuc& dt) {
	n = dt.n;
	for (int i = 0; i <= n; i++)
		a[i] = dt.a[i];
}
DaThuc::~DaThuc() { a.clear(); }

istream& operator>>(istream& in, DaThuc& dt) {
	cout << "Nhap bac cua da thuc: ";
	in >> dt.n;
	dt.a.resize(dt.n + 3, 0);
	for (int i = 0; i <= dt.n; i++) {
		cout << "Nhap he so x mu " << i << ": ";
		in >> dt.a[i];
	}
	return in;
}
// Hàm nhập đa thức từ người dùng.

ostream & operator<<(ostream& out, const DaThuc& dt) {
	for (int i = dt.n; i >= 0; i--) {
		if (dt.a[i] != 0) {
			if (i == dt.n) {
				if (dt.a[i] == 1) {
					out << " x^" << i;
				}
				else if (dt.a[i] == -1) {
					out << " - x^" << i;
				}
				else out << dt.a[i] << "x^" << i;
			}
			else if (i == 0) {
				if (dt.a[i] < 0) 
					out << " - " << -dt.a[i];
				else out << " + " << dt.a[i];
			} else if (i == 1) {
				if (dt.a[i] < 0) 
					out << " - " << -dt.a[i] << "x";
				else out << " + " << dt.a[i] << "x";
			}else {
				if (dt.a[i] == 1) {
					out << " + x^" << i;
					continue;
				}
				if (dt.a[i] == -1) {
					out << " - x^" << i;
					continue;
				}
				if (dt.a[i] < 0) 
					out << " - " << -dt.a[i] << "x^" << i;
				else out << " + " << dt.a[i] << "x^" << i;
				
			}
		}
	}
	return out;
}
// Hàm in đa thức ra dưới dạng: ax^n + bx^(n-1) + ... + k

double DaThuc::TinhGiaTri(double x) {
	double ans = 0;
	double gtx = 1;
	for (int i = 0; i <= n; i++) {
		ans += a[i] * gtx;
		gtx *= x;
		
	}
	return ans;
}
// Hàm tính giá trị của đa thức tại một giá trị x cho trước.

DaThuc& DaThuc::operator=(const DaThuc& dt) {
	n = dt.n;
	a.clear();
	for (int i = 0; i <= n; i++) 
		a.push_back(dt.a[i]);
	return *this;
}
// Hàm gán đa thức cho một đa thức khác.

DaThuc DaThuc::operator+(const DaThuc& dt) const {
	DaThuc ans(max(n, dt.n));
	for (int i = 0; i <= ans.n; i++) {
		double tmp = 0;
		if (i <= n) tmp += a[i];
		if (i <= dt.n) tmp += dt.a[i];
		ans.a[i] = tmp;
	}
	return ans;
}
// Hàm operator cộng hai đa thức với đa thức tổng có bậc là bậc lớn nhất của hai đa thức.

DaThuc DaThuc::operator-(const DaThuc& dt) const {
	DaThuc ans(max(n, dt.n));
	for (int i = 0; i <= ans.n; i++) {
		double tmp = 0;
		if (i <= n) tmp += a[i];
		if (i <= dt.n) tmp -= dt.a[i];
		ans.a[i] = tmp;
	}
	return ans;
}
// Hàm operator trừ hai đa thức với đa thức hiệu có bậc là bậc lớn nhất của hai đa thức.

DaThuc DaThuc::operator*(const DaThuc& dt) const {
	DaThuc ans(n + dt.n);
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= dt.n; j++) {
			ans.a[i + j] += a[i] * dt.a[j];
		}
	}
	return ans;
}
// Hàm operator nhân hai đa thức với đa thức tích có bậc là tổng bậc của hai đa thức.






