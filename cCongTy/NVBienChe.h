#pragma once
#ifndef _NVBienChe
#define _NVBienChe
#include "NhanVien.h"
class NVBienChe: public NhanVien {
protected:
	double hsl, hspc, luong;
public:
	NVBienChe(string, string, long int, double, double);
	~NVBienChe();
	double GetHsl();
	double GetHspc();
	double GetLuong();
	void SetHsl(double);
	void SetHspc(double);
	void SetLuong();
	string LoaiNv();
	void Nhap();
	void Xuat();
};
#endif // !_NVBienChe
