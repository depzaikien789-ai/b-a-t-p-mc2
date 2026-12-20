#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double gallons, miles;
    cout << "Nhap so gallon xang khi do day: ";
    cin >> gallons;
    cout << "Nhap so dam xe di duoc khi day binh xang: ";
    cin >> miles;

    if (gallons <= 0) {
        cout << "So gallon phai lon hon 0.\n";
        return 1;
    }

    cout << fixed << setprecision(2);
    cout << "Muc tieu thu: " << miles / gallons << " dam/gallon\n";
    return 0;
}
