#pragma once
#ifndef _CongTy
#define _CongTy
#include "NhanVien.h"
#include "NVBienChe.h"
#include "NVHopDong.h"
class CongTy {
private:
	int n;
	NhanVien* nv[10000];
public:
	CongTy();
	CongTy(int);
	~CongTy();
	void Nhap();
	void Xuat();
};

#endif // !_CongTY

