#pragma once
#include <iostream>
#include <vector>
using namespace std;
class DaThuc
{
private:
	int n;
	vector<double> a;
public:
	DaThuc();
	DaThuc(int bac);
	DaThuc(const DaThuc& dt);
	~DaThuc();
	friend istream& operator>>(istream& in, DaThuc& dt);
	friend ostream& operator<<(ostream& out, const DaThuc& dt);
	double TinhGiaTri(double x);
	DaThuc& operator=(const DaThuc& dt);
	DaThuc operator+(const DaThuc& dt) const;
	DaThuc operator-(const DaThuc& dt) const;
	DaThuc operator*(const DaThuc& dt) const;
};

