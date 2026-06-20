//problema2.cpp
#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    char palabra[101];

    for (int i = 0; i < N; i++) {
        cin >> palabra;

        int longitud = 0;
        while (palabra[longitud] != '\0') {
            longitud++;
        }

        bool palindromo = true;

        for (int i = 0; i < longitud / 2; i++) {
            if (palabra[i] != palabra[longitud - 1 - i]) {
                palindromo = false;
                break;
            }
        }

        if (palindromo) {
            cout << "P\n";
        } else {
            cout << "NP\n";
        }
    }

    return 0;
}