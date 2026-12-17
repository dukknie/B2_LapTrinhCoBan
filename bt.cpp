#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int q;
    double p, S, VAT, T;
    cout << "Nhap so luong: ";
    cin >> q;
    cout << "Nhap don gia: ";
    cin >> p;
    S = q * p;
    VAT = S * 0.1;
    T = S + VAT;
    cout << "Thanh tien la: " << fixed << setprecision(2) << T << endl;
    return 0;
}