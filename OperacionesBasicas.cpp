#include <algorithm>
#include <iostream>
#include <ranges>


using namespace std;


void Operaciones () {

    string D1, D2, D3, invertido1, invertido2, invertido3;

    while (true) {
        cout << "Ingrese 3 numeros enteros de maximo 7 digitos:" << endl;
        cin >> D1 >> D2 >> D3;
        bool valido = true;

        if (D1.length() > 7 or D2.length() > 7 or D3.length() > 7) {
            cout << "Opcion invalida!!" << endl;
            continue;
        }
        for (char c : D1) {
            if (!isdigit(c)) {
                cout<<"Opcion " << D1 <<" Invalida!!"<<endl;
                valido = false;
                break;
            }
        }
        for (char c : D2) {
            if (!isdigit(c)) {
                cout<<"Opcion " << D2 <<" Invalida!!"<<endl;
                valido = false;
                break;
            }
        }
        for (char c : D3) {
            if (!isdigit(c)) {
                cout<<"Opcion " << D3 <<" Invalida!!"<<endl;
                valido = false;
                break;
            }
        }
        if (valido == false) {
            continue;
        }
        break;
    }
    reverse(D1.begin(), D1.end());
    reverse(D2.begin(), D2.end());
    reverse(D3.begin(), D3.end());

    int resultado1 = stoi(D1);
    int resultado2 = stoi(D2);
    int resultado3 = stoi(D3);

    float resultado1F = stof(D1);
    float resultado2F = stof(D2);
    float resultado3F = stof(D3);

    int resultado = resultado1 + resultado2 + resultado3;
    cout << "La suma de los 3 numeros es:" << resultado << endl;

    resultado = resultado1 - resultado2 - resultado3;
    cout << "La resta de los 3 numeros es:" << resultado << endl;

    resultado = resultado1 * resultado2 * resultado3;
    cout << "La multiplicacion de los 3 numeros es:" << resultado << endl;

    float resultadoF = resultado1F / resultado2F / resultado3F;
    cout << "La division de los 3 numeros es:" << resultadoF << endl;
}