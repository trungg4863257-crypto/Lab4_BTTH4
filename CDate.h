#pragma once
#ifndef CDATE_H
#define CDATE_H

#include <iostream>
using namespace std;

class CDate {
private:
    int ngay;
    int thang;
    int nam;

public:
    // Constructor
    CDate(int d = 1, int m = 1, int y = 2000);

    bool NamNhuan(int y) const;
    int SoNgayTrongThang(int m, int y) const;
    void ChuanHoa();

    // + -
    CDate operator+(int days) const;
    CDate operator-(int days) const;

    // Khoảng cách giữa 2 ngày
    int operator-(const CDate& other) const;

    // ++ --
    CDate& operator++();
    CDate operator++(int);

    CDate& operator--();
    CDate operator--(int);

    // Nhập xuất
    friend istream& operator>>(istream& in, CDate& d);
    friend ostream& operator<<(ostream& out, const CDate& d);
};

#endif
