#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a, b, c;
    cout << "Nhap so ve hang A: "; cin >> a;
    cout << "Nhap so ve hang B: "; cin >> b;
    cout << "Nhap so ve hang C: "; cin >> c;

    if (a < 0 || b < 0 || c < 0) {
        cout << "So ve khong duoc am.\n";
        return 1;
    }

    double total = a * 15.0 + b * 12.0 + c * 9.0;
    cout << fixed << showpoint << setprecision(2);
    cout << "Tong doanh thu: $" << total << '\n';
    return 0;
}
