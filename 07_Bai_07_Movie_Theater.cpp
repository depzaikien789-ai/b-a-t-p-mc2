#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string movie;
    int adultTickets, childTickets;
    cout << "Nhap ten phim: ";
    getline(cin, movie);
    cout << "Nhap so ve nguoi lon: "; cin >> adultTickets;
    cout << "Nhap so ve tre em: "; cin >> childTickets;

    if (adultTickets < 0 || childTickets < 0) {
        cout << "So ve khong duoc am.\n";
        return 1;
    }

    double gross = adultTickets * 10.0 + childTickets * 6.0;
    double theater = gross * 0.20;
    double distributor = gross - theater;

    cout << fixed << setprecision(2);
    cout << "\nTen phim: " << movie
         << "\nDoanh thu ban ve: $" << gross
         << "\nRap phim nhan (20%): $" << theater
         << "\nNha phan phoi nhan: $" << distributor << '\n';
    return 0;
}
