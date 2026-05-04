#pragma once
#include <iostream>
#include <cmath>

using namespace std;

class PhanSo
{
private:
		long long tu;
		long long mau;
		
public:
	PhanSo(long long t=0, long long m=1);
	PhanSo(const PhanSo& ps);
	~PhanSo();
	long long getTu() const { return tu; }
	long long getMau() const { return mau; }
	friend istream& operator>>(istream& is, PhanSo& ps);
	friend ostream& operator<<(ostream& os, const PhanSo& ps);
	PhanSo rutGon();
	PhanSo& operator=(const PhanSo& ps);
	PhanSo operator+(const PhanSo& ps) const;
	PhanSo operator-(const PhanSo& ps) const;
	PhanSo operator*(const PhanSo& ps) const;
	PhanSo operator/(const PhanSo& ps) const;
	bool operator==(const PhanSo& ps) const;
	bool operator<(const PhanSo& ps) const;
	bool operator>(const PhanSo& ps) const;
};

