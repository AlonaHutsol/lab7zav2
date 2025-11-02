#include <iostream>
#include <string>
using namespace std;

int main() {
    string river;
    cout << "Введіть назву річки: ";
    getline(cin, river);

    if (river == "Дніпро" || river == "дніпро")
        cout << "Довжина річки Дніпро — 2201 км" << endl;
    else if (river == "Амазонка" || river == "амазонка")
        cout << "Довжина річки Амазонка — 6400 км" << endl;
    else if (river == "Ніл" || river == "ніл")
        cout << "Довжина річки Ніл — 6650 км" << endl;
    else if (river == "Дунай" || river == "дунай")
        cout << "Довжина річки Дунай — 2860 км" << endl;
    else if (river == "Міссісіпі" || river == "міссісіпі")
        cout << "Довжина річки Міссісіпі — 3730 км" << endl;
    else
        cout << "Інформація про цю річку відсутня." << endl;

    return 0;
}
