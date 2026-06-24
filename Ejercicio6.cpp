#include <iostream>
using namespace std;

int main() {
    char texto[101];
    cin.getline(texto, 101);

    char letras[101];
    int n = 0;

    for (int i = 0; texto[i] != '\0'; i++) {
        if (texto[i] >= 'a' && texto[i] <= 'z') {
            letras[n] = texto[i];
            n++;
        }
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (letras[j] > letras[j + 1]) {
                char aux = letras[j];
                letras[j] = letras[j + 1];
                letras[j + 1] = aux;
            }
        }
    }

    int k = 0;
    for (int i = 0; texto[i] != '\0'; i++) {
        if (texto[i] >= 'a' && texto[i] <= 'z') {
            texto[i] = letras[k];
            k++;
        }
    }

    cout << texto;

    return 0;
}
