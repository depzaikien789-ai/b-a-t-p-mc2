#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159265358979323846;
    const double AREA_PER_SLICE = 14.125;
    int people;
    double diameter;

    cout << "Nhap so nguoi tham du: ";
    cin >> people;
    cout << "Nhap duong kinh pizza (inches): ";
    cin >> diameter;

    if (people <= 0 || diameter <= 0) {
        cout << "Du lieu phai lon hon 0.\n";
        return 1;
    }

    double radius = diameter / 2.0;
    double slicesPerPizza = PI * radius * radius / AREA_PER_SLICE;
    double slicesNeeded = people * 4.0;
    int pizzas = static_cast<int>(ceil(slicesNeeded / slicesPerPizza));

    cout << fixed << setprecision(1);
    cout << "Moi pizza co khoang " << slicesPerPizza << " mieng.\n";
    cout << "So pizza can mua: " << pizzas << '\n';
    return 0;
}
