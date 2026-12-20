#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double replacementCost;
    cout << "Nhap chi phi thay the toa nha ($): ";
    cin >> replacementCost;
    if (replacementCost < 0) {
        cout << "Chi phi khong duoc am.\n";
        return 1;
    }

    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu (80%): $"
         << replacementCost * 0.80 << '\n';
    return 0;
}
