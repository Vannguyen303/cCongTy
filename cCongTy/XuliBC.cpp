#include"NVBienChe.h"
NVBienChe::NVBienChe(string ten="/0", string pb="/0", long int ms=0, double hsl = 0, double hspc = 0) : NhanVien(ten, pb, ms), hsl(hsl), hspc(hspc) {
	luong = (1 + hsl + hspc) * 1000;
}
NVBienChe::~NVBienChe() {
	cout << "1 nhan vien bien che da nghi viec.\n";
}
double NVBienChe::GetHsl() {
	return hsl;
}
double NVBienChe::GetHspc() {
	return hspc;
}
double NVBienChe::GetLuong() {
	return luong;
}
void NVBienChe::SetHsl(double hsl) {
	this->hsl = hsl;
}
void NVBienChe::SetHspc(double hspc) {
	this->hspc = hspc;
}
void NVBienChe::SetLuong() {
	this->luong= (1 + this->hsl + this->hspc) * 1000;
}
string NVBienChe::LoaiNv() {
	return "Bien che";
}
void NVBienChe::Nhap() {
	NhanVien::Nhap();
	cout << "He so luong: ";
	cin >> hsl;
	cout << "He so phu cap: ";
	cin >> hspc;
	luong = (1 + hsl + hspc) * 1000;
}
void NVBienChe::Xuat() {
	NhanVien::Xuat();
	cout << "\t" << "He so luong: " << hsl << endl;
	cout << "\t" << "He so phu cap: " << hspc << endl;
	cout << "\t" << "Luong: " << luong << endl;
}

