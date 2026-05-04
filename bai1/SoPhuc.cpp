#include "SoPhuc.h"
#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

SoPhuc::SoPhuc(double t, double a){
	thuc = t;
	ao = a;
}
SoPhuc::SoPhuc(const SoPhuc& sp){
	thuc = sp.thuc;
	ao = sp.ao;
}
SoPhuc::~SoPhuc(){}

istream& operator>>(istream& is, SoPhuc& sp) {
	cout << "Nhap phan thuc: ";
	is >> sp.thuc;
	cout << "Nhap phan ao: ";
	is >> sp.ao;
	return is;
}
// Hàm nhập số phức từ người dùng.

ostream& operator<<(ostream& os, const SoPhuc& sp) {
	os << sp.thuc;
	if (sp.ao > 0) {
		os << " + ";
		if (sp.ao == 1) {
			os << "i";
		} else {
			os << sp.ao << "i";
		}
	} else if (sp.ao < 0) {
		os << " - ";
		if (sp.ao == -1) {
			os << "i";
		} else {
			os << -sp.ao << "i";
		}
	}
	return os;
}
// Hàm xuất số phức dưới dạng: a + bi hoặc a - bi.

SoPhuc& SoPhuc::operator=(const SoPhuc& sp) {
	if (this != &sp) {
		thuc = sp.thuc;
		ao = sp.ao;
	}
	return *this;
}
// Hàm gán số phức cho một số phức khác.

SoPhuc SoPhuc::operator+(const SoPhuc& sp) const {
	return SoPhuc(thuc + sp.thuc, ao + sp.ao);
}
// Hàm cộng hai số phức, 
// trả về một số phức mới có phần thực là tổng phần thực và phần ảo là tổng phần ảo.

SoPhuc SoPhuc::operator-(const SoPhuc& sp) const {
	return SoPhuc(thuc - sp.thuc, ao - sp.ao);
}
// Hàm trừ hai số phức,
// trả về một số phức mới có phần thực là hiệu phần thực và phần ảo là hiệu phần ảo.

SoPhuc SoPhuc::operator*(const SoPhuc& sp) const {
	return SoPhuc(thuc * sp.thuc - ao * sp.ao, thuc * sp.ao + ao * sp.thuc);
}
// Hàm nhân hai số phức,
// trả về một số phức mới có phần thực là tích phần thực trừ tích phần ảo 
// và phần ảo là tổng của tích phần thực với phần ảo và tích phần ảo với phần thực.

SoPhuc SoPhuc::operator/(const SoPhuc& sp) const {
	double mau = sp.thuc * sp.thuc + sp.ao * sp.ao;
	return SoPhuc((thuc * sp.thuc + ao * sp.ao) / mau, (ao * sp.thuc - thuc * sp.ao) / mau);
}
// Hàm chia hai số phức,
// trả về một số phức mới có phần thực là (thuc * sp.thuc + ao * sp.ao) / mau
// và phần ảo là (ao * sp.thuc - thuc * sp.ao) / mau.
// Trong đó, mau là tổng bình phương phần thực và phần ảo của số phức chia.

bool SoPhuc::operator==(const SoPhuc& sp) const {
	return ( (thuc == sp.thuc) && (ao == sp.ao) );
}
// Hàm so sánh hai số phức bằng nhau, 
// trả về true nếu phần thực và phần ảo của hai số phức bằng nhau, ngược lại trả về false.

bool SoPhuc::operator!=(const SoPhuc& sp) const {
	return ((thuc != sp.thuc) || (ao != sp.ao));
}
// Hàm so sánh hai số phức khác nhau,
// trả về true nếu phần thực hoặc phần ảo của hai số phức khác nhau, ngược lại trả về false.





