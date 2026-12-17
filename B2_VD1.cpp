#include<iostream> 
#include<iomanip> 
using namespace std;
const float pi = 3.14;
int main(){
    double R, P, S; 
    cout << "Nhap R: ";
    cin >> R;
    P = 2*pi*R; 
    S = pi*R*R;
    cout << "Chu vi la: " << fixed << setprecision(2) << P << endl;
    cout << "Dien tich la: " << fixed << setprecision(2) << S << endl;
    return 0;
}