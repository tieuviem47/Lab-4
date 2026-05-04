#pragma once
#include <vector>
#include <iostream>
#include <numeric>

using namespace std;

class CVector
{
private:
	int n;
	vector<double> v;
public:
	CVector(int chieu=0);
	CVector(const CVector& vt);
	~CVector();
	friend istream& operator>>(istream& is, CVector& vt);
	friend ostream& operator<<(ostream& os, const CVector& vt);
	double dodai() const;
	double sochieu() const;
	CVector& operator=(const CVector& vt);
	CVector operator+(const CVector& vt) const;
	CVector operator-(const CVector& vt) const;
	CVector operator*(double k) const;
	CVector Tichcohuong(const CVector& vt1, const CVector& vt2) const;
	CVector operator*(const CVector& vt) const;
	double Tichvohuong(const CVector& vt1, const CVector& vt2) const;
	bool operator==(const CVector& vt) const;
	
};

