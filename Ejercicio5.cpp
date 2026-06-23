#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int matriz[100][100];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matriz[i][j];
        }
    }

    for (int j = 0; j < n; j++) {
        for (int i = n - 1; i >= 0; i--) {
            cout << matriz[i][j];

            if (i > 0) {
                cout << " ";
            }
        }
        cout << endl;
    }

    return 0;
}
