#pragma once
#include <iostream>
#include <cmath>

using namespace std;

class SoPhuc
{
private:
		double thuc;
		double ao;
public:
	SoPhuc(double t=0, double a=0);
	SoPhuc(const SoPhuc& sp);
	~SoPhuc();
	friend istream& operator>>(istream& is, SoPhuc& sp);
	friend ostream& operator<<(ostream& os, const SoPhuc& sp);
	SoPhuc& operator=(const SoPhuc& sp);
	SoPhuc operator+(const SoPhuc& sp) const;
	SoPhuc operator-(const SoPhuc& sp) const;
	SoPhuc operator*(const SoPhuc& sp) const;
	SoPhuc operator/(const SoPhuc& sp) const;
	bool operator==(const SoPhuc& sp) const;
	bool operator!=(const SoPhuc& sp) const;
};

