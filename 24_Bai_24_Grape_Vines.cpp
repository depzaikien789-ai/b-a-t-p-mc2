#include <iostream>
using namespace std;

int main() {
    double rowLength, endPostSpace, vineSpacing;
    cout << "Nhap chieu dai hang nho (feet): ";
    cin >> rowLength;
    cout << "Nhap khoang trong danh cho tru cuoi (feet): ";
    cin >> endPostSpace;
    cout << "Nhap khoang cach giua cac day nho (feet): ";
    cin >> vineSpacing;

    if (rowLength < 0 || endPostSpace < 0 || vineSpacing <= 0 ||
        rowLength < 2 * endPostSpace) {
        cout << "Du lieu khong hop le.\n";
        return 1;
    }

    double vines = (rowLength - 2.0 * endPostSpace) / vineSpacing;
    cout << "So cay nho co the trong: " << static_cast<int>(vines) << '\n';
    return 0;
}
