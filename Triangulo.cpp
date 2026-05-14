#include <iostream>
using namespace std;

void Triangulo() {
    string triangulo;

    while (true) {
        cout << "Ingrese un numero menor que 10:" << endl;
        cin >> triangulo;
        if (triangulo.length() > 10) {
            cout << "Opcion invalida!!" << endl;
        }
        bool valido = true;
        for (char c : triangulo) {
            if (!isdigit(c)) {
                cout << "Opcion invalida!!" << endl;
                valido = false;
                break;
            }
        }
        if (valido == false) {
            cout<<"Opcion Invalida!!"<<endl;
            continue;
        }
        break;
    }
    int trianguloInt = stoi(triangulo);

    for (int i = 1; i <= trianguloInt; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }cout << endl;
    }
    for (int i = trianguloInt - 1; i >= 1; i--) {

        for (int j = 1; j <= i; j++) {
            cout << i;
        }

        cout << endl;
    }
}