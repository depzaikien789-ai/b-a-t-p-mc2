#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double actualValue;
    cout << "Nhap gia tri thuc cua bat dong san ($): ";
    cin >> actualValue;
    if (actualValue < 0) {
        cout << "Gia tri khong duoc am.\n";
        return 1;
    }

    double assessedValue = actualValue * 0.60;
    double propertyTax = assessedValue / 100.0 * 0.75;
    cout << fixed << setprecision(2);
    cout << "Gia tri danh gia: $" << assessedValue << '\n';
    cout << "Thue bat dong san: $" << propertyTax << '\n';
    return 0;
}
