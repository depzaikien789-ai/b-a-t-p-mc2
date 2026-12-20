#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loanAmount, annualRate;
    int numberOfPayments;
    cout << "Nhap so tien vay ($): ";
    cin >> loanAmount;
    cout << "Nhap lai suat hang nam (vi du 12 cho 12%): ";
    cin >> annualRate;
    cout << "Nhap tong so lan thanh toan: ";
    cin >> numberOfPayments;

    if (loanAmount < 0 || annualRate < 0 || numberOfPayments <= 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double monthlyRate = annualRate / 100.0 / 12.0;
    double payment;
    if (monthlyRate == 0) {
        payment = loanAmount / numberOfPayments;
    } else {
        double factor = pow(1.0 + monthlyRate, numberOfPayments);
        payment = (monthlyRate * factor / (factor - 1.0)) * loanAmount;
    }

    double totalPaid = payment * numberOfPayments;
    cout << fixed << setprecision(2);
    cout << "So tien vay: $" << loanAmount
         << "\nLai suat hang thang: " << monthlyRate * 100 << "%"
         << "\nSo lan thanh toan: " << numberOfPayments
         << "\nKhoan thanh toan hang thang: $" << payment
         << "\nTong tien phai tra: $" << totalPaid
         << "\nTong tien lai: $" << totalPaid - loanAmount << '\n';
    return 0;
}
