#pragma once
#include <iostream>
#include <vector>

using namespace std;

class CMatrix
{
private:
	int m, n; // m: số hàng, n: số cột
	vector<vector<double>> a;
public:
	CMatrix(int hang = 0, int cot = 0);
	CMatrix(const CMatrix& M);
	~CMatrix();
	friend istream& operator>>(istream& in, CMatrix& M);
	friend ostream& operator<<(ostream& out, const CMatrix& M);
	int gethang() const { return m; }
	int getcot() const { return n; }
	vector<vector<double>> geta() const { return a; }
	CMatrix& operator=(const CMatrix& M);
	CMatrix operator+(const CMatrix& M) const;
	CMatrix operator-(const CMatrix& M) const;
	CMatrix operator*(const CMatrix& M) const;
	CMatrix operator*(double k) const;
};



