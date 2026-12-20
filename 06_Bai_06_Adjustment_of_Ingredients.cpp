#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double cookies;
    cout << "Nhap so chiec banh muon lam: ";
    cin >> cookies;

    if (cookies < 0) {
        cout << "So banh khong duoc am.\n";
        return 1;
    }

    double factor = cookies / 48.0;
    cout << fixed << setprecision(2);
    cout << "Luong duong can dung: " << 1.5 * factor << " coc\n";
    cout << "Luong bo can dung: " << 1.0 * factor << " coc\n";
    cout << "Luong bot can dung: " << 2.75 * factor << " coc\n";
    return 0;
}
