#include <iostream>
#include <stdio.h>
#include <string.h>
#include <iomanip>

using namespace std;

class NHANSU;

class DATE {
private:
    int D;
    int M;
    int Y;
public:
    void NHAP();
    void XUAT();
    friend class NHANSU;
};

class NHANSU {
private:
    char Manhansu[20];
    char Hoten[30];
    DATE NS;
public:
    void NHAP();
    void XUAT();
};

void DATE::NHAP() {
    cout << "Nhap ngay: "; cin >> D;
    cout << "Nhap thang: "; cin >> M;
    cout << "Nhap nam: "; cin >> Y;
}

void DATE::XUAT() {
    cout << D << "/" << M << "/" << Y;
}

void NHANSU::NHAP() {
    cout << "Nhap ma nhan su: "; fflush(stdin); gets(Manhansu);
    cout << "Nhap ho ten: "; fflush(stdin); gets(Hoten);
    NS.NHAP();
}

void NHANSU::XUAT() {
    cout << left << setw(15) << Manhansu << setw(25) << Hoten;
    NS.XUAT();
    cout << endl;
}

int main() {
    NHANSU x;
    x.NHAP();

    cout << "\n--- THONG TIN NHAN SU ---\n";
    cout << left << setw(15) << "Ma NS" << setw(25) << "Ho ten" << "Ngay sinh" << endl;
    x.XUAT();

    return 0;
}
