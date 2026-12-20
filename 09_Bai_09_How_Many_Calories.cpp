#include <iostream>
using namespace std;

int main() {
    int cookies;
    const int CALORIES_PER_COOKIE = 300 / 3; // 30 cookies, 10 servings => 3 cookies/serving
    const int CALORIES_PER_SERVING = 300;

    cout << "Nhap so chiec banh da an: ";
    cin >> cookies;
    if (cookies < 0) {
        cout << "So banh khong duoc am.\n";
        return 1;
    }

    // 30 cookies per bag / 10 servings = 3 cookies per serving.
    double calories = cookies * (CALORIES_PER_SERVING / 3.0);
    cout << "Tong calories da tieu thu: " << calories << '\n';
    return 0;
}
