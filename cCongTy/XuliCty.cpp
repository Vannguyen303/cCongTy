#include "CongTy.h"
CongTy::CongTy(): n(0) {
	for (int i = 0; i < 10000; ++i) {
		nv[i] = nullptr;
	}
}
CongTy::CongTy( int n) : n(n) {
	for (int i = 0; i < 10000; ++i) {
		nv[i] = nullptr;
	}
}
CongTy::~CongTy() {

	for (int i = 0; i < n; i++) {
		if (nv[i] != nullptr) {
			delete nv[i];
			nv[i] = nullptr; 
		}
	}
	n = 0;
	cout << "Cong ty pha san\n";
}
void CongTy::Nhap() {
	cout << "Nhap so luong nhan vien: ";
	cin >> n;
	int loai;
	for (int i = 0; i < n; i++) {
		cout << "Nhan vien thu " << i + 1 <<": \n";
		do {
			cout << "Nhap loai nhan vien (1. Bien Che  -  2. Hop Dong): ";
			cin >> loai;
		} while (loai < 1 || loai>2);
		if (loai == 1) nv[i] = new NVBienChe("", "", 0, 0, 0);
		else nv[i] = new NVHopDong("", "", 0, 0, 0, 0);
		nv[i]->Nhap();
	}
}
void CongTy::Xuat() {
	if (n == 0) cout << "Cong ty khong co nhan vien\n";
	else {
		for (int i = 0; i < n; i++) {
			cout << i + 1 << "\t";
			nv[i]->Xuat();
		}
	}
	cout << "Tong cong co " << n << " nhan vien.\n";
}