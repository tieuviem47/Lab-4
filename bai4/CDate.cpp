#include "CDate.h"
#include <iostream>
#include <numeric>
#include <string>
#include <algorithm>

using namespace std;

CDate::CDate(int ngay, int thang, int nam) {
	d = ngay;
	m = thang;
	y = nam;
}
CDate::CDate(const CDate& cd) {
	d = cd.d;
	m = cd.m;
	y = cd.y;
}
CDate::~CDate() {};

istream& operator>>(istream& is, CDate& cd) {
	cout << "Nhap ngay:";
		is >> cd.d;
	cout << "Nhap thang:";
		is >> cd.m;
	cout << "Nhap nam:";
		is >> cd.y;
	return is;
}
// Hàm nhập ngày tháng năm từ người dùng.

ostream& operator<<(ostream& os, const CDate& cd) {
	if (0 <= cd.d && cd.d <= 9) os << "0" << cd.d << " / ";
	else os << cd.d << " / ";

	if (0 <= cd.m && cd.m <= 9) os << "0" << cd.m << " / ";
	else os << cd.m << " / ";

	if (0 <= cd.y && cd.y <= 9) os << "000" << cd.y;
	else if (10 <= cd.y && cd.y <= 99) os << "00" << cd.y;
		else if (100 <= cd.y && cd.y <= 999) os << "0" << cd.y;
			else os << cd.y;
	return os;
}
// Hàm in ngày tháng năm ra dưới dạng: dd/mm/yyyy.

bool CDate::ktnhuan(int y) const {
	return (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
}
//Hàm kiểm tra năm nhuận.

int CDate::ngaytrongthang(int m, int y) const {
	int ngayThang[] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	if (m == 2 && ktnhuan(y)) return 29;
	return ngayThang[m];
}
//Hàm tính số ngày trong tháng. 

int CDate::songaycb() const {
	int ans = d;

	for (int i = 1; i < y; i++) {
		ans += ktnhuan(i) ? 366 : 365;
	}

	for (int i = 1; i < m; i++) {
		ans += ngaytrongthang(i, y);
	}

	return ans;
}
// Hàm tính số ngày cơ bản từ ngày 0/0/0 đến ngày đang tính.


CDate& CDate::operator=(const CDate& cd) {
	if (this != &cd) {
		this->d = cd.d;
		this->m = cd.m;
		this->y = cd.y;
	}
	return *this;
}
//Hàm gán biến ngày tháng năm này cho 1 biến ngày tháng năm khác. 

CDate CDate::operator+(int n) const {
	CDate res = *this;
	while (n--) {
		res.d++;
		if (res.d > res.ngaytrongthang(res.m, res.y)) {
			res.d = 1;
			res.m++;
			if (res.m > 12) {
				res.m = 1;
				res.y++;
			}
		}
	}
	return res;
}
// Hàm tính ngày tháng năm từ ngày tháng năm đang tính đến sau n ngày.

CDate CDate::operator-(int n) const {
	CDate res = *this;
	while (n--) {
		res.d--;
		if (res.d < 1) {
			res.m--;
			if (res.m < 1) {
				res.m = 12;
				res.y--;
			}
			res.d = res.ngaytrongthang(res.m, res.y);
		}
	}
	return res;
}
// Hàm tính ngày tháng năm từ ngày tháng năm đang tính đến trước n ngày.

CDate CDate::operator++() {
	*this = *this + 1;
	return *this;
}
// Hàm thêm 1 ngày ++ tiền tố.

CDate CDate::operator++(int) {
	CDate temp = *this;
	*this = *this + 1;
	return temp;
}
// Hàm thêm 1 ngày ++ hậu tố.

CDate CDate::operator--() {
	*this = *this - 1;
	return *this;
}
// Hàm thêm 1 ngày -- tiền tố.

CDate CDate::operator--(int) {
	CDate temp = *this;
	*this = *this - 1;
	return temp;
}
// Hàm thêm 1 ngày -- tiền tố.

int CDate::operator-(const CDate& cd) const {
	return this->songaycb() - cd.songaycb();
}
// Hàm tính khoảng cách giữa 2 ngày.











