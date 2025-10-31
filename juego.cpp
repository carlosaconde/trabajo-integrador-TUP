#include <iostream>
#include "juego.h"
using namespace std;

void juego()
{
    //int dados[5] = {6,4,5,4,6};
    int dados [5];
    int ronda=1, puntos=0,puntosTirada=0;
    int puntosTotales=0;
    char nombre[20];
    char lanzar;
    int cantidadDadosArelanzar;
    int dadosArelanzar[5]= {0,0,0,0,0};

    cout << "--- JUEGO ---" << endl;

    cout<< "indique nombre de jugador: " << endl;
    cin>> nombre ;






    while (ronda < 10 && puntosTirada !=50)
    {
        cout<<"TURNO DE "<< nombre<< " | "<< "RONDA N. "<<ronda<<"|"<<"PUNTAJE TOTAL: " << puntosTotales <<endl;
        cout<<"----------------------------------------------------------------------------"<<endl;

        cout<<"LANZAMIENTO N.: "<<endl;
        cout<<"----------------------------------------------------------------------------"<<endl;

        int i;
        int primerDado=dados[0];
        bool generala = false;


        tiradaDados(dados);
        mostrarDados(dados);

        cout << "Lanzar algun dado de nuevo? S/N"<< endl;
        cin >> lanzar ;

        if(lanzar=='s')
        {
            int i =0;
            int dado;
            cout << "Cuantos dados  deseas lanzar otra vez ?: "<<endl;
            cin >> cantidadDadosArelanzar;
            cout<< " Indica que dado vas a relanzar: " << endl;
            for(i=0; i<cantidadDadosArelanzar; i++)
            {
                cin >> dado;
                dadosArelanzar[i]=dado-1;
            }
            for(i=0; i<cantidadDadosArelanzar; i++)
            {

                //cout << dadosArelanzar[i];
                //cout << dados[dadosArelanzar[i]];
                dados[dadosArelanzar[i]]=tirarDado();



            }
            mostrarDados(dados);
            cout << "quieres  relanzar S/N: ?"<<endl;

            cin >> lanzar ;

            if(lanzar=='s')
            {

                for(i=0; i<cantidadDadosArelanzar; i++)
                {

                    //cout << dadosArelanzar[i];
                    //cout << dados[dadosArelanzar[i]];
                    dados[dadosArelanzar[i]]=tirarDado();



                }
            }
        }
        //mostrarDados(dadosArelanzar);



        mostrarDados(dados);

        int contadorIguales=0;
        int contadorFullTresIguales=0;
        int contadorFullDosIguales=0;
        int contadorPoker=0;
        int contadorEscalera=0;
        int puntos=0;
        int puntosTresIguales=0;
        int puntosDosIguales=0;
        int puntosUnSoloDado=0;
        int puntosDosIgualesEmpatados=0;
        int aux=0;
        int nros[6]= {0,0,0,0,0,0};
        int contador=0;
        int j=0;

        //funcion para saber si hay generala servida
        /* for(i=0; i<5; i++)
         {
             if(dados[i]!=primerDado)
             {
                 generala=false;
                 break;
             }

         }

         if(generala)
         {
             puntosTirada=50;

             cout << " has obtenido generala servida";
         }
        */
        //fin funcion generala




        //funcion puntos poker , full,escalera,generala
        for(i=0; i<6; i++)
        {

            for(j=0; j<6; j++)
            {

                if((i+1)==dados[j])
                {
                    contador++;

                }

                nros[i]=contador;

            }
            contador=0;



        }



        //cout << "vector contador";
        //mostrarVectorContador(nros);



        for(i=0; i<6; i++)

        {



            if(nros[i]==5)
            {
                generala=true;
            }

            if(nros[i]==3 )
            {
                puntosTresIguales= ((i+1) * nros[i]);
                contadorFullTresIguales++;

            }
            else if (nros[i]==2)
            {




                aux=i;
                //cout<< "auxiliar";
                //cout << aux;



                puntosDosIguales= ((aux+1) * nros[aux]);
                contadorFullDosIguales++;
                aux=0;

            }





            if (nros[i]==4)
            {
                contadorPoker++;
            }

            if((nros[0]==0 ||nros[5]==0)  && nros[i]==1)
            {
                contadorEscalera++;
            }

            // if(nros[5]==0 && nros[i]==1){
            // contadorEscalera++;
            //}





        }
        //cout << "contadorFullDosIguales"<<endl;
        //cout << contadorFullDosIguales<<endl;
        //cout << contadorFullTresIguales;



        if(generala)
        {
            puntosTirada=50;

            cout << " has obtenido generala servida";
        }


        if(contadorFullTresIguales==1&&contadorFullDosIguales==1)
        {
            puntosTirada=30;
            cout << "haz sacado full tus puntos son: "<<puntosTirada<<endl ;
        }

        if(contadorFullTresIguales==1&&contadorFullDosIguales==0)
        {
            if (puntosTresIguales>3)
            {
                puntosTirada=puntosTresIguales;
            }
            else
            {
                puntosUnSoloDado=buscarMaximo(dados,5);
                cout << "tus puntos son: "<< puntosUnSoloDado<<endl;
            }
            cout << "tus  puntos son: "<<puntosTirada<<endl ;

        }
        if(contadorFullTresIguales==0&&contadorFullDosIguales==1)
        {
            if (puntosDosIguales>=5)
            {
                puntosTirada=puntosDosIguales;

            }
            else
            {
                puntosUnSoloDado=buscarMaximo(dados,5);
                puntosTirada=puntosUnSoloDado;

            }


            cout << "tus  puntos son: "<<puntosTirada<<endl ;

        }


        if(contadorFullDosIguales==2)
        {
            puntosTirada=puntosDosIguales;
            cout << "tus puntos son: " <<puntosTirada <<endl;
        }

        if(contadorPoker==1)
        {
            puntosTirada=40;
            cout << "haz sacado poker tus puntos son: " <<puntosTirada <<endl;
        }
        if(contadorEscalera==5)
        {
            puntosTirada=25;
            cout << "haz sacado escalera tus puntos son: " <<puntosTirada <<endl;
        }




        puntosDosIguales=0;
        puntosTresIguales=0;








        //fin funcion poker y full

        puntosTotales+=puntosTirada;






        system("pause>nul");
        ronda++;





    }
}
int tirarDado()
{
    return rand() % 6 + 1;
}

void tiradaDados(int dados[])
{
    for(int i=0; i<5; i++)
    {
        dados[i] = tirarDado();
    }

}
void mostrarDados(int dados[])
{
    cout << " [ ";
    for(int i=0; i<5; i++)
    {
        cout << dados[i] << " ";
    }
    cout << "] " << endl;
}


void mostrarVectorContador(int dados[])
{
    cout << " [ ";
    for(int i=0; i<6; i++)
    {
        cout << dados[i] << " ";
    }
    cout << "] " << endl;
}

int buscarMaximo(int vec[],int tam)
{
    int i;
    int valorMax=vec[0];

    for(i=1; i<tam; i++)
    {
        if(vec[i]>valorMax)
        {
            valorMax=vec[i];
        }
    }

    return valorMax;
}
