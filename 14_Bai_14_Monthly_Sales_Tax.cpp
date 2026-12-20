#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string month;
    int year;
    double totalCollected;

    cout << "Nhap thang: ";
    cin >> month;
    cout << "Nhap nam: ";
    cin >> year;
    cout << "Nhap tong tien thu duoc (bao gom thue): $";
    cin >> totalCollected;

    if (totalCollected < 0) {
        cout << "Tong tien khong duoc am.\n";
        return 1;
    }

    const double STATE_RATE = 0.04;
    const double COUNTY_RATE = 0.02;
    double sales = totalCollected / (1.0 + STATE_RATE + COUNTY_RATE);
    double countyTax = sales * COUNTY_RATE;
    double stateTax = sales * STATE_RATE;
    double totalTax = countyTax + stateTax;

    cout << fixed << setprecision(2);
    cout << "\nThang: " << month << " " << year
         << "\nTong tien thu duoc: $" << totalCollected
         << "\nDoanh thu ban hang: $" << sales
         << "\nThue ban hang cap quan: $" << countyTax
         << "\nThue ban hang cap bang: $" << stateTax
         << "\nTong thue ban hang: $" << totalTax << '\n';
    return 0;
}
