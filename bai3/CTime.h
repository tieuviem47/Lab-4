#pragma once
#include<iostream>
using namespace std;
class CTime
{
private:
    int h, m, s;

public:
    CTime(int g = 0, int p = 0, int gi = 0);
    CTime(const CTime& t);
    ~CTime();
    friend istream& operator>>(istream& in, CTime& t);
    friend ostream& operator<<(ostream& out, const CTime& t);

    int geth() { return h; };
    int getm() { return m; };
    int gets() { return s; };

    void chuanhoa();
    CTime& operator=(const CTime& t);
    CTime operator+(int giay) const;
    CTime operator-(int giay) const;

    CTime& operator++();
    CTime operator++(int);
    CTime& operator--();
    CTime operator--(int);
};









