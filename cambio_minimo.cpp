#include <iostream>
#include <vector>
using namespace std;

void cambioMinimo(int n) {
    cout << "Cantidad: " << n << "\n";

    vector<int> monedas = {25, 10, 5, 1};
    vector<int> usadas;

    for (int m : monedas) {
        while (n >= m) {
            n -= m;
            usadas.push_back(m);
        }
    }

    cout << "Monedas usadas: ";
    for (int m : usadas) cout << m << " ";
    cout << "\nTotal: " << usadas.size() << " monedas" << endl;
}

int main() {
    cambioMinimo(87);
    return 0;
}
