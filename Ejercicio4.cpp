#include <iostream>
using namespace std;

int main() {
    int N, C;
    cin >> N >> C;

    int vasos[1000] = {0};
    int vaso;

    for (int i = 0; i < C; i++) {
        cin >> vaso;
        vasos[vaso - 1]++;
    }

    cout << endl;

    for (int i = 0; i < N; i++) {
        cout << vasos[i] << endl;
    }

    return 0;
}
