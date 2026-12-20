#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int male, female;
    cout << "Nhap so hoc sinh nam: "; cin >> male;
    cout << "Nhap so hoc sinh nu: "; cin >> female;

    if (male < 0 || female < 0 || male + female == 0) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double total = male + female;
    cout << fixed << setprecision(2);
    cout << "Ti le nam: " << male / total * 100 << "%\n";
    cout << "Ti le nu: " << female / total * 100 << "%\n";
    return 0;
}
