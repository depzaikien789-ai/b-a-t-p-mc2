#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string month[3];
    double rain[3], sum = 0;
    for (int i = 0; i < 3; ++i) {
        cout << "Nhap ten thang thu " << i + 1 << ": ";
        cin >> month[i];
        cout << "Nhap luong mua (inches) cua thang " << month[i] << ": ";
        cin >> rain[i];
        sum += rain[i];
    }

    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang " << month[0] << ", "
         << month[1] << " va " << month[2] << " la "
         << sum / 3.0 << " inches.\n";
    return 0;
}
