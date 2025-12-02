#include <iostream>
using namespace std;

bool czy_pierwsza(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int x;
    cin >> x;

	if( x <= 0) {
		cout << "liczba nie jest dodatnia\n";
		return 0;
}

cout << x;

    if (czy_pierwsza(x))
        cout << " jest liczbą pierwszą\n";
    else
        cout << " nie jest liczbą pierwszą\n";

    return 0;
}

