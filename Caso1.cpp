#include "limits"
#include <iostream>
#include <vector>

using namespace std;



void M_ejerciciosB();
void CifradoDatos ();
void Operaciones ();
void Triangulo ();

void EjerciciosController() {


    int option;
    int EXITejercicios = 1;
    int resultado, resultado1, resultado2, resultado3;
    int trianguloInt;
    float resultadoF, resultado1F, resultado2F, resultado3F;
    string triangulo;

    string D1, D2, D3, invertido1, invertido2, invertido3;
    vector <int> digitosIngresados;
    vector <int> VyaCifrado;
    vector <int> tresNumerosInt;


    do {
        M_ejerciciosB();
        cin >> option;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        switch (option) {
            case 1: {
                CifradoDatos ();
                break;
            }

            case 2: {
                Operaciones ();
                break;
            }

            case 3: {
                Triangulo ();
                break;
            }
            case 4: {
                EXITejercicios = 0;
                break;
            }
            default: cout << "Opcion Invalida!!" << endl;
        }

    } while (EXITejercicios == 1);
}