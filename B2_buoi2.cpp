#include<iostream>
using namespace std;
int main(){
    int a, b, c, t, h, ti;
    double th;
    cout<< " nhap 2 so nguyen: ";
    cin>> a >> b;
    t = a + b;
    h = a - b;
    ti = a * b;
    th = (float) a/b;
    cout << " tong la: " << t << endl;
    cout << " hieu la: " << h << endl;
    cout << " tich la: " << ti << endl;
    cout << " thuong la: " << th << endl;
}