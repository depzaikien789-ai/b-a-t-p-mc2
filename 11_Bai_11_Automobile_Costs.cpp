#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, insurance, gas, oil, tires, maintenance;
    cout << "Nhap chi phi vay hang thang: "; cin >> loan;
    cout << "Nhap chi phi bao hiem hang thang: "; cin >> insurance;
    cout << "Nhap chi phi xang hang thang: "; cin >> gas;
    cout << "Nhap chi phi dau hang thang: "; cin >> oil;
    cout << "Nhap chi phi lop hang thang: "; cin >> tires;
    cout << "Nhap chi phi bao duong hang thang: "; cin >> maintenance;

    if (loan < 0 || insurance < 0 || gas < 0 || oil < 0 ||
        tires < 0 || maintenance < 0) {
        cout << "Chi phi khong duoc am.\n";
        return 1;
    }

    double monthly = loan + insurance + gas + oil + tires + maintenance;
    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << monthly << '\n';
    cout << "Tong chi phi hang nam: $" << monthly * 12 << '\n';
    return 0;
}
