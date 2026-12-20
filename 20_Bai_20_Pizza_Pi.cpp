#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double PI = 3.14159265358979323846;
    const double AREA_PER_SLICE = 14.125;
    double diameter;

    cout << "Nhap duong kinh pizza (inches): ";
    cin >> diameter;
    if (diameter <= 0) {
        cout << "Duong kinh phai lon hon 0.\n";
        return 1;
    }

    double radius = diameter / 2.0;
    double area = PI * radius * radius;
    double slices = area / AREA_PER_SLICE;

    cout << fixed << setprecision(1);
    cout << "So mieng pizza co the cat: " << slices << '\n';
    return 0;
}
