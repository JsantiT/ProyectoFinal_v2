#include <iostream>
#include <ostream>
#include <vector>
#include "limits"
using namespace std;


void CifradoDatos () {

    string numeroIngresado;

    while (true)  {
        while (true) {
            cout << "Ingrese un numero de cuatro digitos:" << endl;
            cin >> numeroIngresado;

            if (numeroIngresado.length() != 4) {
                cout<<"Opcion Invalida!!"<<endl;
                continue;
            }

            bool valido = true;

            for (char c : numeroIngresado) {
                if (!isdigit(c)) {
                    cout<<"Opcion Invalida!!"<<endl;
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

        int Numero = stoi(numeroIngresado);
        int N;
        int d1,d2,d3,d4;
        vector <int> digitos;

        if (-9999 < Numero and Numero < 9999) {
            d1 = ((Numero / 1000) + 7) % 10;
            d2 = ((Numero % 1000 / 100) + 7) % 10;
            d3 = ((Numero % 100 / 10) + 7) % 10;
            d4 = ((Numero % 10) + 7) % 10;

            N = d1;
            d1 = d3;
            d3 = N;
            N = d2;
            d2 = d4;
            d4 = N;

            digitos = {d1, d2, d3, d4};
        }

        cout << "Numero cifrado: ";
        for (int i = 0; i < digitos.size(); i++) {
            cout << digitos[i];
        }

        int option2;

        while (true) {
            cout << endl << "Desea descifrar el numero?\n"
                            "(si = 1/cifrar otro = 2):" << endl;
            cin >> option2;
            if (cin.fail()) {
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Opcion Invalida!!"<<endl;
                continue;
            }
            break;
        }

            if (option2 == 1) {
                // d1 = Numero / 1000;
                // d2 = Numero % 1000 / 100;
                // d3 = Numero % 100 / 10;
                // d4 = Numero % 10;

                N = d2;
                d2 = d4;
                d4 = N;
                N = d1;
                d1 = d3;
                d3 = N;

                d1 = (d1 + 3) % 10;
                d2 = (d2 + 3) % 10;
                d3 = (d3 + 3) % 10;
                d4 = (d4 + 3) % 10;

                vector <int> digitos = {d1, d2, d3, d4};

                cout << "Numero descifrado:" << endl;
                for (int i = 0; i < digitos.size(); i++) {

                    cout << digitos[i];
                }
                break;
            }

            if (option2 == 2) {
                continue;
            }
            cout << "Opcion Invalida!!"<<endl;
        break;
    }
}

