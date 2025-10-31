#include <iostream>
#include <ctime>
#include "juego.h"
#include "creditos.h"

/*
El programa debe contar con un menú principal
 que permita iniciar un juego nuevo para un jugador,
  un juego nuevo para dos jugadores, ver créditos y
  ver la puntuación más alta.
*/

using namespace std;


int main()
{

  srand(time(0));
    int opcion;

    do
    {
        cout<< "------Menu Principal------" << endl;
        cout<< "1- Un Jugador"<< endl;
        cout<< "2- Dos Jugadores" << endl;
        cout<< "3- Creditos" << endl;
        cout<< "4- Puntuacion mas alta" << endl;
        cout<< "0- Salir"<<endl;

        cout<< "Opcion: ";
        cin>> opcion;

        switch(opcion)
        {
        case 1:

                juego();

            break;
        case 2:


            break;
        case 3:
              mostrarCreditos();
            break;
        case 4:
            break;
        case 0:
            cout << "Gracias por jugar a la generala con nosotros =D" <<endl;
            break;

        }

    }
    while(opcion != 0);






    return 0;
}
