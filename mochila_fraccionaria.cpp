#include <iostream>
#include <algorithm>
using namespace std;

struct Item {
    int peso;
    int valor;
    double ratio;
};

bool comparar(Item a, Item b) {
    return a.ratio > b.ratio;
}

int main() {
    int n, capacidad;
    
    cout << "Numero de articulos: ";
    cin >> n;
    cout << "Capacidad de mochila: ";
    cin >> capacidad;
    
    Item items[n];
    
    for (int i = 0; i < n; i++) {
        cout << "Articulo " << i+1 << " - Peso y Valor: ";
        cin >> items[i].peso >> items[i].valor;
        items[i].ratio = (double)items[i].valor / items[i].peso;
    }
    
    sort(items, items + n, comparar);
    
    double valorTotal = 0;
    int pesoActual = 0;
    
    for (int i = 0; i < n; i++) {
        if (pesoActual + items[i].peso <= capacidad) {
            pesoActual += items[i].peso;
            valorTotal += items[i].valor;
            cout << "Tomar 100% del articulo (peso=" << items[i].peso << ", valor=" << items[i].valor << ")\n";
        } else {
            int resto = capacidad - pesoActual;
            double fraccion = (double)resto / items[i].peso;
            valorTotal += items[i].valor * fraccion;
            cout << "Tomar " << (fraccion*100) << "% del articulo (peso=" << items[i].peso << ", valor=" << items[i].valor << ")\n";
            break;
        }
    }
    
    cout << "\nValor total: " << valorTotal << endl;
    
    return 0;
}
