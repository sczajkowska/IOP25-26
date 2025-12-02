#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    if (x <= 0) {
        cout << "Liczba nie jest dodatnia\n";
        return 0;
    }

    cout << x << endl;
    return 0;
}
