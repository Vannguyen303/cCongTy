#include "NVHopDong.h"
NVHopDong::NVHopDong(string ten = "/0", string pb = "/0", long int ms = 0, double hsvg = 0, int tiencong = 0, int songay = 0) : NhanVien(ten, pb, ms), hsvg(hsvg), tiencong(tiencong), songay(songay) {
	luong = tiencong * songay * (1 + hsvg);
}
NVHopDong::~NVHopDong() {
	cout << "1 nhan vien hop dong da nghi viec.\n";
}
double NVHopDong::GetHsvg() {
	return hsvg;
}
int NVHopDong::GetTienCong() {
	return tiencong;
}
int NVHopDong::GetSoNgay() {
	return songay;
}
double NVHopDong::GetLuong() {
	return luong;
}
void NVHopDong::SetHsvg(double hsvg) {
	this->hsvg = hsvg;
	SetLuong();
}
void NVHopDong::SetTienCong(int tiencong) {
	this->tiencong = tiencong;
	SetLuong();
}
void NVHopDong::SetSoNgay(int songay) {
	this->songay = songay;
	SetLuong();
}
void NVHopDong::SetLuong() {
	this->luong= this->tiencong * this->songay * (1 + this->hsvg);
}
string NVHopDong::LoaiNv() {
	return "Hop Dong";
}
void NVHopDong::Nhap() {
	NhanVien::Nhap();
	cout << "Tien cong: ";
	cin >> tiencong;
	cout << "So ngay cong: ";
	cin >> songay;
	cout << "He so vuot gio: ";
	cin >> hsvg;
	luong = tiencong * songay * (1 + hsvg);
}
void NVHopDong::Xuat() {
	NhanVien::Xuat();
	cout << "\t" << "Tien cong: " << tiencong << endl;
	cout << "\t" << "So ngay cong: " << songay << endl;
	cout << "\t" << "He so vuot gio: " << hsvg << endl;
	cout << "\t" << "Luong: " << luong << endl;
}
