#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double principal, annualRate;
    int timesCompounded;
    cout << "Nhap tien goc ($): ";
    cin >> principal;
    cout << "Nhap lai suat hang nam (vi du 4.25 cho 4.25%): ";
    cin >> annualRate;
    cout << "Nhap so lan tinh lai trong nam: ";
    cin >> timesCompounded;

    if (principal < 0 || annualRate < 0 || timesCompounded <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double rate = annualRate / 100.0;
    double amount = principal * pow(1.0 + rate / timesCompounded, timesCompounded);
    double interest = amount - principal;

    cout << fixed << setprecision(2);
    cout << "Lai suat: " << annualRate << "%"
         << "\nSo lan tinh lai: " << timesCompounded
         << "\nTien goc: $" << principal
         << "\nTien lai: $" << interest
         << "\nTong tien tiet kiem: $" << amount << '\n';
    return 0;
}
