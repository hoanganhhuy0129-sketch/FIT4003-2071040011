#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Khai bao hang so thue VAT (8%)
    const double THUE_VAT = 0.08;

    // Khai bao bien dau vao: q (so luong nguyen), p (don gia so thuc)
    int q;
    double p;

    // Nhap du lieu tu ban phim
    cout << "Nhap so luong (q): ";
    cin >> q;
    cout << "Nhap don gia (p): ";
    cin >> p;

    // Tinh toan theo dung thu tu dac ta
    // (q la int tu dong ep kieu ngam sang double khi nhan voi p)
    double S = q * p;          // Tam tinh
    double VAT = S * THUE_VAT; // Tien thue VAT (8%)
    double T = S + VAT;        // Tong tien thanh toan

    // Xuat ket qua dinh dang co dinh 2 chu so thap phan
    cout << fixed << setprecision(2);
    cout << "Tam tinh (S): " << S << "\n";
    cout << "Thue VAT (8%): " << VAT << "\n";
    cout << "Tong tien (T): " << T << "\n";

    return 0;
}