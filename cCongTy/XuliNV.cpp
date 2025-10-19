#include "NhanVien.h"
NhanVien::NhanVien(string ten = "", string pb = "", long int ms = 0) : ten(ten), pb(pb), ms(ms) {}
NhanVien::~NhanVien(){}
string NhanVien::GetTen() {
	return ten;
}
string NhanVien::GetPb() {
	return pb;
}
long int NhanVien::GetMs() {
	return ms;
}
void NhanVien::SetMs(long int ms) {
	this->ms = ms;
}
void NhanVien::SetTen(string ten) {
	this->ten = ten;
}
void NhanVien::SetPb(string pb) {
	this->pb = pb;
}
void NhanVien::Nhap() {
	cout << "Ho va ten: ";
	cin.ignore();
	getline(cin, ten);
	int chonpb;

	cout << "1. Ky thuat (Development)\n";
	cout << "2. Thiet ke (UI/UX Design)\n";
	cout << "3. Quan ly san pham (Product Management)\n";
	cout << "4. Marketing(Digital Marketing)\n";
	cout << "5. Nhan su (HR)\n";
	cout << "6. Tai chinh, ke toan\n";
	cout << "Chon phong ban\n";
	do {
		cin >> chonpb;
		switch (chonpb) {
		case 1:
			ms = chonpb * 10000;
			pb = "Ky thuat (Development)";
			break;
		case 2:
			ms = chonpb * 10000;
			pb = "Thiet ke (UI/UX Design)";
			break;
		case 3:
			ms = chonpb * 10000;
			pb = "Quan ly san pham (Product Management)";
			break;
		case 4:
			ms = chonpb * 10000;
			pb = "Marketing(Digital Marketing)";
			break;
		case 5:
			ms = chonpb * 10000;
			pb = "Nhan su (HR)";
			break;
		case 6:
			ms = chonpb * 10000;
			pb = "Tai chinh, ke toan";
			break;
		default:
			cout << "Ban chon sai phong ban\n";
			break;
		}
	} while (chonpb < 1 || chonpb>6);
	
	ms += rand() % 10000;
	cout << "Ma so nhan vien cua ban la: " << setfill('0') << setw(6) << ms << endl;
}
void NhanVien::Xuat() {
	cout << "Ho va ten: " << ten << endl;
	cout << "\t" << "Ma so nhan vien: " << setfill('0') << setw(6) << ms << endl;
	cout << "\t" << "Phong ban: " << pb << endl;
	cout << "\t" << "Loai nhan vien: " << LoaiNv() << endl;
}
