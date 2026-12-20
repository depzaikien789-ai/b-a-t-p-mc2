#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double celsius;
    cout << "Nhap nhiet do Celsius: ";
    cin >> celsius;

    double fahrenheit = 9.0 / 5.0 * celsius + 32;
    cout << fixed << setprecision(2);
    cout << celsius << " do C = " << fahrenheit << " do F\n";
    return 0;
}
