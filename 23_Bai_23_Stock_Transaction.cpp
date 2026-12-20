#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const int SHARES = 1000;
    const double BUY_PRICE = 45.50;
    const double SELL_PRICE = 56.90;
    const double COMMISSION_RATE = 0.02;

    double purchaseCost = SHARES * BUY_PRICE;
    double buyCommission = purchaseCost * COMMISSION_RATE;
    double saleAmount = SHARES * SELL_PRICE;
    double sellCommission = saleAmount * COMMISSION_RATE;
    double profit = saleAmount - sellCommission - purchaseCost - buyCommission;

    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: $" << purchaseCost
         << "\nHoa hong khi mua: $" << buyCommission
         << "\nTien thu duoc khi ban: $" << saleAmount
         << "\nHoa hong khi ban: $" << sellCommission
         << "\nLoi nhuan rong: $" << profit << '\n';
    return 0;
}
