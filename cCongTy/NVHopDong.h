#pragma once
#ifndef _NVHopDong
#define _NVHopDong
#include "NhanVien.h"
class NVHopDong: public NhanVien {
protected:
	double hsvg, luong;
	int tiencong, songay;
public:
	NVHopDong(string, string, long int, double, int, int);
	~NVHopDong();
	double GetHsvg();
	int GetTienCong();
	int GetSoNgay();
	double GetLuong();
	void SetHsvg(double);
	void SetTienCong(int);
	void SetSoNgay(int);
	void SetLuong();
	string LoaiNv();
	void Nhap();
	void Xuat();
};
#endif // !_NVHopDong

