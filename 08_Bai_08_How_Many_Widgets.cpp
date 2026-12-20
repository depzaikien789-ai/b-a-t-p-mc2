#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double palletWeight, totalWeight;
    const double WIDGET_WEIGHT = 12.5;

    cout << "Nhap trong luong pallet rong (pound): ";
    cin >> palletWeight;
    cout << "Nhap tong trong luong pallet va vat dung (pound): ";
    cin >> totalWeight;

    if (palletWeight < 0 || totalWeight < palletWeight) {
        cout << "Trong luong nhap vao khong hop le.\n";
        return 1;
    }

    double count = (totalWeight - palletWeight) / WIDGET_WEIGHT;
    cout << fixed << setprecision(2);
    cout << "So vat dung tren pallet: " << count << '\n';
    cout << "(Neu moi vat dung nguyen khoi, so vat dung la "
         << static_cast<int>(count + 1e-9) << " khi ket qua la so nguyen.)\n";
    return 0;
}
