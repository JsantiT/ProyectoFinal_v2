#include <iostream>
#include <limits>

using namespace std;



void menu();
void EjerciciosController();

int main() {
    int option;

    do {
        menu();
        cin >> option;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }


        switch (option) {

            case 1: EjerciciosController();
                break;
            //
            // case 2: M_seleccionR();
            //     break;
            //
            // case 3: M_generales();
            //     break;
            //
            // case 4: M_vectores();
            //     break;
            //
            // case 5: return 0;
            //
            default: cout << "Opcion Invalida!!" << endl;

        }
    }while (true);
}