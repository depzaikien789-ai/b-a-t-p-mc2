#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159265358979323846;
    double radians;
    cout << "Nhap goc (radians): ";
    cin >> radians;

    cout << fixed << setprecision(4);
    cout << "Sin: " << sin(radians)
         << "\nCos: " << cos(radians)
         << "\nTan: " << tan(radians) << '\n';
    return 0;
}
