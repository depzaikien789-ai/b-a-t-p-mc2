#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double actualValue, taxRatePer100;
    cout << "Nhap gia tri thuc cua bat dong san ($): ";
    cin >> actualValue;
    cout << "Nhap thue suat moi 100 USD gia tri danh gia ($): ";
    cin >> taxRatePer100;

    if (actualValue < 0 || taxRatePer100 < 0) {
        cout << "Du lieu khong duoc am.\n";
        return 1;
    }

    double assessedValue = actualValue * 0.60;
    double taxableValue = assessedValue - 5000.0;
    if (taxableValue < 0) taxableValue = 0;
    double annualTax = taxableValue / 100.0 * taxRatePer100;
    double quarterlyTax = annualTax / 4.0;

    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << assessedValue
         << "\nGia tri sau mien giam: $" << taxableValue
         << "\nThue bat dong san hang nam: $" << annualTax
         << "\nThue moi quy: $" << quarterlyTax << '\n';
    return 0;
}
