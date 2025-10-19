#include "NhanVien.h"
#include "NVBienChe.h"
#include "NVHopDong.h"
#include "CongTy.h"
void main() {
	CongTy cty;
	srand(time(0));
	cty.Nhap();
	cout << "---------------Xuat thong tin nhan vien cong ty-------------------\n";
	cty.Xuat();
}