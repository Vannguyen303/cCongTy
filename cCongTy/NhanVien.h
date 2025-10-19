#pragma once
#ifndef _NhanVien
#define _NhanVien
#include <iostream>
#include <iomanip>
#include <string>
#include <ctime>
using namespace std;
class NhanVien {
protected:
	string ten, pb;
	long int ms;
public:
	NhanVien(string, string, long int);
	virtual ~NhanVien()=0;
	string GetTen();
	string GetPb();
	long int GetMs();
	void SetTen(string);
	void SetPb(string);
	void SetMs(long int);
	virtual string LoaiNv()=0;
	virtual void Nhap();
	virtual void Xuat();

};

#endif // !_NhanVien
