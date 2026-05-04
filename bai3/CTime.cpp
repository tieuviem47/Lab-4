#include "CTime.h"
#include <iostream>
#include <numeric>
#include <algorithm>

using namespace std;

CTime::CTime(int g, int p, int gi) {
	h = g;
	m = p;
	s = gi;
}
CTime::CTime(const CTime& t) {
	h = t.h;
	m = t.m;
	s = t.s;
}
CTime::~CTime() {};

istream& operator>>(istream& in, CTime& t) {
	do {
		cout << "Nhap gio (0<=gio && gio <=23):";
		in >> t.h;
		if (t.h < 0 || t.h >23) cout << "Nhap khong phu hop";
	} while (t.h < 0 || t.h >23);

	do {
		cout << "Nhap phut (0<=phut && phut <=59):";
		in >> t.m;
		if (t.m < 0 || t.m >59) cout << "Nhap khong phu hop";
	} while (t.m < 0 || t.m >59);

	do {
		cout << "Nhap giay (0<=giay && giay <=59):";
		in >> t.s;
		if (t.s < 0 || t.s >59) cout << "Nhap khong phu hop";
	} while (t.s < 0 || t.s >59);

	return in;
}
// Hàm nhập giờ phút giây từ người dùng.

ostream& operator<<(ostream& out, const CTime& t) {
	if (0 <= t.h && t.h <= 9) out << "0" << t.h << ":";
	else out << t.h << ":";
	if (0 <= t.m && t.m <= 9) out << "0" << t.m << ":";
	else out << t.m << ":";
	if (0 <= t.s && t.s <= 9) out << "0" << t.s;
	else out << t.s;
	return out;
}
// Hàm in ra dưới dạng: hh/mm/ss

void CTime::chuanhoa() {
	int tong = h * 3600 + m * 60 + s;

	tong = (tong % 86400 + 86400) % 86400;

	h = tong / 3600;
	m = (tong % 3600) / 60;
	s = tong % 60;
}
// Hàm đưa thời gian về dạng hợp lệ:
// 0<= giờ <=23
// 0<= phút <=59
// 0<= giây <=59

CTime& CTime::operator=(const CTime& t) {
	if (this != &t) {
		h = t.h;
		m = t.m;
		s = t.s;
	}
	return *this;
};
// Hàm gán biến CTime cho 1 biến CTime khác.

CTime CTime::operator+(int giay) const {
	CTime ans = *this;
	ans.s += giay;
	ans.chuanhoa();
	return ans;
};
// Hàm tính thời gian sau khoản thời gian ban đầu giay (s).

CTime CTime::operator-(int giay) const {
	CTime ans = *this;
	ans.s -= giay;
	ans.chuanhoa();
	return ans;
};
// Hàm tính thời gian trước khoản thời gian ban đầu giay (s).

CTime& CTime::operator++() {
	this->s++;
	this->chuanhoa();
	return *this;
}
// Hàm tiền tố tính thời gian sau khoản thời gian ban đầu 1 (s).

CTime CTime::operator++(int) {
	CTime tmp = *this;
	this->s++;
	this->chuanhoa();
	return tmp;
}
// Hàm hậu tố tính thời gian sau khoản thời gian ban đầu 1 (s).

CTime& CTime::operator--() {
	this->s--;
	this->chuanhoa();
	return *this;
}
// Hàm tiền tố tính thời gian trước khoản thời gian ban đầu 1 (s).

CTime CTime::operator--(int) {
	CTime tmp = *this;
	this->s--;
	this->chuanhoa();
	return tmp;
}
// Hàm hậu tố tính thời gian trước khoản thời gian ban đầu 1 (s).



