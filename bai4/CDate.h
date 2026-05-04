#pragma once
#include <iostream>

using namespace std;

class CDate
{
private:
	int d, m, y;

	bool ktnhuan(int y) const;
	int ngaytrongthang(int m, int y) const;
	int songaycb() const;
public:
	CDate(int ngay = 0, int thang = 0, int nam = 0);
	CDate(const CDate& cd);
	~CDate();
	friend istream& operator>>(istream& is, CDate& cd);
	friend ostream& operator<<(ostream& os, const CDate& cd);

	CDate& operator=(const CDate& cd);
	CDate operator+(int n) const;
	CDate operator-(int n) const;

	CDate operator++();
	CDate operator++(int);
	CDate operator--();
	CDate operator--(int);

	int operator-(const CDate& cd) const;

};

