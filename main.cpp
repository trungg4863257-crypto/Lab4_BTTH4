#include "CDate.h"

int main() {

    CDate d1, d2;

    cout << "Nhap ngay thu nhat:\n";
    cin >> d1;

    cout << "\nNhap ngay thu hai:\n";
    cin >> d2;

    cout << "\nNgay 1: " << d1 << endl;
    cout << "Ngay 2: " << d2 << endl;

    // Cộng ngày
    int congNgay;

    cout << "\nNhap so ngay can cong: ";
    cin >> congNgay;

    cout << "\nNgay 1 sau khi cong:\n";
    cout << d1 + congNgay << endl;

    cout << "Ngay 2 sau khi cong:\n";
    cout << d2 + congNgay << endl;

    // Trừ ngày
    int truNgay;

    cout << "\nNhap so ngay can tru: ";
    cin >> truNgay;

    cout << "\nNgay 1 sau khi tru:\n";
    cout << d1 - truNgay << endl;

    cout << "Ngay 2 sau khi tru:\n";
    cout << d2 - truNgay << endl;

    // ++ --
    ++d1;
    cout << "\nSau ++d1: ";
    cout << d1 << endl;

    d1++;
    cout << "Sau d1++: ";
    cout << d1 << endl;

    --d1;
    cout << "Sau --d1: ";
    cout << d1 << endl;

    d1--;
    cout << "Sau d1--: ";
    cout << d1 << endl;

    // Khoảng cách
    cout << "\nKhoang cach giua 2 ngay: ";
    cout << d1 - d2 << " ngay\n";

    // Tính lãi ngân hàng
    double tienGui;
    double laiSuat;

    cout << "\nNhap so tien gui: ";
    cin >> tienGui;

    cout << "Nhap lai suat (%/nam): ";
    cin >> laiSuat;

    int soNgay = d1 - d2;

    double tienLai =
        tienGui *
        (laiSuat / 100) *
        soNgay / 365;

    cout << "Tien lai: ";
    cout << tienLai << endl;

    return 0;
}
