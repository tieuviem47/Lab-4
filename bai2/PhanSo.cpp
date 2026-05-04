#include "PhanSo.h"
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <algorithm>
#include <numeric>

using namespace std;

PhanSo::PhanSo(long long t, long long m){
	tu = t;
	mau = (m==0) ? 1 : m;
	if (mau < 0) {
		tu = -tu;
		mau = -mau;
	};
	long long ucln = gcd(abs(tu), abs(mau));
	if (tu>=0) tu /= ucln;
	else tu = -(-tu / ucln);
	if (mau>=0) mau /= ucln;
	else mau = -(-mau / ucln);
};
PhanSo::PhanSo(const PhanSo& ps) : tu(ps.tu), mau(ps.mau) {};
PhanSo::~PhanSo() {};

istream& operator>>(istream& is, PhanSo& ps){
	cout << "Nhap tu so: ";
	is >> ps.tu;
	cout << "Nhap mau so (mau so phai khac 0): ";
	is >> ps.mau;
	return is;
}
// Hàm nhập phân số từ người dùng.

ostream& operator<<(ostream& os, const PhanSo& ps){
	if (ps.tu % ps.mau == 0) os << ps.tu / ps.mau;
	else os << ps.tu << "/" << ps.mau;
	return os;
}
// Hàm xuất phân số dưới dạng "tu/mau" hoặc (tu/mau) nếu tu chia hết cho mau.

PhanSo PhanSo::rutGon(){
	if (mau < 0) {
		tu = -tu;
		mau = -mau;
	};
	long long t = 0, m = 0;
	long long ucln = gcd(abs(tu), abs(mau));
	if (tu >= 0) t = tu / ucln;
	else t = -(-tu / ucln);
	if (mau >= 0) m = mau / ucln;
	else m = -(-mau / ucln);
	tu = t; mau = m; 
	return PhanSo(t, m);
}
// Hàm rút gọn phân số bằng cách tìm ước chung lớn nhất (UCLN) của tử và mẫu, 
// sau đó chia cả tử và mẫu cho UCLN.

PhanSo& PhanSo::operator=(const PhanSo& ps){
	if (this != &ps) {
		tu = ps.tu;
		mau = ps.mau;
	}
	return *this;
}
// Hàm gán phân số cho một phân số khác.

PhanSo PhanSo::operator+(const PhanSo& ps) const {
	if(mau != ps.mau) 
		return PhanSo(tu * ps.mau + ps.tu * mau, mau * ps.mau).rutGon();
	else return PhanSo(tu + ps.tu, mau).rutGon();
}
// Hàm cộng hai phân số, 
// nếu mẫu khác nhau thì quy đồng mẫu trước khi cộng, sau đó rút gọn kết quả.

PhanSo PhanSo::operator-(const PhanSo& ps) const {
	if(mau != ps.mau) 
		return PhanSo(tu * ps.mau - ps.tu * mau, mau * ps.mau).rutGon();
	else return PhanSo(tu - ps.tu, mau).rutGon();
}
// Hàm trừ hai phân số,
// nếu mẫu khác nhau thì quy đồng mẫu trước khi trừ, sau đó rút gọn kết quả.

PhanSo PhanSo::operator*(const PhanSo& ps) const {
	return PhanSo(tu * ps.tu, mau * ps.mau).rutGon();
}
// Hàm nhân hai phân số bằng cách nhân tử với tử và mẫu với mẫu, 
// sau đó rút gọn kết quả.

PhanSo PhanSo::operator/(const PhanSo& ps) const {
	return PhanSo(tu * ps.mau, mau * ps.tu).rutGon();
}
// Hàm chia hai phân số bằng cách nhân phân số thứ nhất với nghịch đảo của phân số thứ hai, 
// sau đó rút gọn kết quả.

bool PhanSo::operator==(const PhanSo& ps) const {
	return (tu * ps.mau == ps.tu * mau);
}
// Hàm so sánh hai phân số bằng nhau bằng cách so sánh tích chéo của tử và mẫu.

bool PhanSo::operator<(const PhanSo& ps) const {
	return (tu * ps.mau < ps.tu * mau);
}
// Hàm so sánh hai phân số nhỏ hơn bằng cách so sánh tích chéo của tử và mẫu.

bool PhanSo::operator>(const PhanSo& ps) const {
	return (tu * ps.mau > ps.tu * mau);
}
// Hàm so sánh hai phân số lớn hơn bằng cách so sánh tích chéo của tử và mẫu.






