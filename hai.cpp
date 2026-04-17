#include <iostream>
#include <stdio.h>
#include <string.h>
#include <iomanip>

using namespace std;

class NSX {
private:
    char Mansx[20];
    char Tennsx[30];
    char Dcnsx[30];
public:
    void NHAP();
    void XUAT();
};

class HANG {
private:
    char Mahang[20];
    char Tenhang[30];
    NSX x;
public:
    void NHAP();
    void XUAT();
};

void NSX::NHAP() {
    cout << "Nhap ma nsx: "; fflush(stdin); gets(Mansx);
    cout << "Nhap ten nsx: "; fflush(stdin); gets(Tennsx);
    cout << "Nhap dia chi nsx: "; fflush(stdin); gets(Dcnsx);
}

void NSX::XUAT() {
    cout << left << setw(15) << Mansx << setw(25) << Tennsx << setw(25) << Dcnsx;
}

void HANG::NHAP() {
    cout << "Nhap ma hang: "; fflush(stdin); gets(Mahang);
    cout << "Nhap ten hang: "; fflush(stdin); gets(Tenhang);
    x.NHAP();
}

void HANG::XUAT() {
    cout << left << setw(15) << Mahang << setw(25) << Tenhang;
    x.XUAT();
    cout << endl;
}

int main() {
    HANG a;
    a.NHAP();

    cout << "\n--- THONG TIN MAT HANG VUA NHAP ---\n";
    cout << left << setw(15) << "Ma hang" << setw(25) << "Ten hang" << setw(15) << "Ma NSX" << setw(25) << "Ten NSX" << setw(25) << "Dia chi NSX" << endl;
    a.XUAT();

    return 0;
}
