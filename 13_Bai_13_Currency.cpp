#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;
    double dollars;

    cout << "Nhap so tien USD: $";
    cin >> dollars;
    if (dollars < 0) {
        cout << "So tien khong duoc am.\n";
        return 1;
    }

    cout << fixed << showpoint << setprecision(2);
    cout << "$" << dollars << " = " << dollars * YEN_PER_DOLLAR << " Yen\n";
    cout << "$" << dollars << " = " << dollars * EUROS_PER_DOLLAR << " Euros\n";
    return 0;
}
