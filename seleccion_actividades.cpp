#include <iostream>
#include <algorithm>
using namespace std;

struct Actividad {
    int inicio;
    int fin;
    int id;
};

bool comparar(Actividad a, Actividad b) {
    return a.fin < b.fin;
}

int main() {
    int n;
    
    cout << "Numero de actividades: ";
    cin >> n;
    
    Actividad act[n];
    
    for (int i = 0; i < n; i++) {
        act[i].id = i + 1;
        cout << "Actividad " << act[i].id << " - Inicio y Fin: ";
        cin >> act[i].inicio >> act[i].fin;
    }
    
    sort(act, act + n, comparar);
    
    cout << "\nActividades seleccionadas:\n";
    cout << "Actividad " << act[0].id << ": [" << act[0].inicio << ", " << act[0].fin << "]\n";
    
    int ultima = 0;
    int contador = 1;
    
    for (int i = 1; i < n; i++) {
        if (act[i].inicio >= act[ultima].fin) {
            cout << "Actividad " << act[i].id << ": [" << act[i].inicio << ", " << act[i].fin << "]\n";
            ultima = i;
            contador++;
        }
    }
    
    cout << "\nTotal: " << contador << " actividades\n";
    
    return 0;
}
