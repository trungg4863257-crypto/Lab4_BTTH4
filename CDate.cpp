#include "CDate.h"
#include <cmath>

// Constructor
CDate::CDate(int d, int m, int y) {

    ngay = d;
    thang = m;
    nam = y;

    ChuanHoa();
}

// Kiểm tra năm nhuận
bool CDate::NamNhuan(int y) const {

    return (y % 400 == 0) ||
        (y % 4 == 0 && y % 100 != 0);
}

// Số ngày trong tháng
int CDate::SoNgayTrongThang(int m, int y) const {

    int ngayTrongThang[] =
    { 31,28,31,30,31,30,31,31,30,31,30,31 };

    if (m == 2 && NamNhuan(y))
        return 29;

    return ngayTrongThang[m - 1];
}

// Chuẩn hóa ngày
void CDate::ChuanHoa() {

    while (ngay > SoNgayTrongThang(thang, nam)) {

        ngay -= SoNgayTrongThang(thang, nam);

        thang++;

        if (thang > 12) {
            thang = 1;
            nam++;
        }
    }

    while (ngay <= 0) {

        thang--;

        if (thang <= 0) {
            thang = 12;
            nam--;
        }

        ngay += SoNgayTrongThang(thang, nam);
    }
}

// +
CDate CDate::operator+(int days) const {

    CDate temp = *this;

    temp.ngay += days;

    temp.ChuanHoa();

    return temp;
}

// -
CDate CDate::operator-(int days) const {

    CDate temp = *this;

    temp.ngay -= days;

    temp.ChuanHoa();

    return temp;
}

// Khoảng cách giữa 2 ngày
int CDate::operator-(const CDate& other) const {

    auto TongNgay = [](int d, int m, int y) {

        int tong = d;

        int ngayTrongThang[] =
        { 31,28,31,30,31,30,31,31,30,31,30,31 };

        // Cộng năm
        for (int i = 1; i < y; i++) {

            bool namNhuan =
                (i % 400 == 0) ||
                (i % 4 == 0 && i % 100 != 0);

            tong += namNhuan ? 366 : 365;
        }

        // Cộng tháng
        for (int i = 1; i < m; i++) {

            if (i == 2) {

                bool namNhuan =
                    (y % 400 == 0) ||
                    (y % 4 == 0 && y % 100 != 0);

                tong += namNhuan ? 29 : 28;
            }
            else {

                tong += ngayTrongThang[i - 1];
            }
        }

        return tong;
        };

    int ngay1 =
        TongNgay(ngay, thang, nam);

    int ngay2 =
        TongNgay(other.ngay,
            other.thang,
            other.nam);

    return abs(ngay1 - ngay2);
}

// Prefix ++
CDate& CDate::operator++() {

    ngay++;

    ChuanHoa();

    return *this;
}

// Postfix ++
CDate CDate::operator++(int) {

    CDate temp = *this;

    ngay++;

    ChuanHoa();

    return temp;
}

// Prefix --
CDate& CDate::operator--() {

    ngay--;

    ChuanHoa();

    return *this;
}

// Postfix --
CDate CDate::operator--(int) {

    CDate temp = *this;

    ngay--;

    ChuanHoa();

    return temp;
}

// >>
istream& operator>>(istream& in, CDate& d) {

    cout << "Nhap ngay: ";
    in >> d.ngay;

    cout << "Nhap thang: ";
    in >> d.thang;

    cout << "Nhap nam: ";
    in >> d.nam;

    d.ChuanHoa();

    return in;
}

// <<
ostream& operator<<(ostream& out, const CDate& d) {

    if (d.ngay < 10)
        out << "0";

    out << d.ngay << "/";

    if (d.thang < 10)
        out << "0";

    out << d.thang << "/";

    out << d.nam;

    return out;
}
