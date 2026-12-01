#include <iostream>
#include "Clubes/Clubes.h"
#include "Socios/Socios.h"
#include "Profesores/Profesores.h"
#include "Discilpinas/Disciplinas.h"
#include "Sedes/Sedes.h"
#include "Actividades/Actividades.h"
#include "Inscripciones/Inscripciones.h"
#include "Cuotas/Cuotas.h"
#include "Asistencias/Asistencias.h"
#include "Pagos/Pagos.h"

using namespace std;

int main(){
    int opcion;

    Menu();

    return 0;
}

void Menu(){
    
    do{
    int opcion;

    cout<<"SISTEMA DE GESTION DE CLUBES"<<endl;
    cout<<"----------------------------------------"<<endl;
    cout<<"1 - CLUBES"<<endl;
    cout<<"2 - SOCIOS"<<endl;
    cout<<"3 - PROFESORES"<<endl;
    cout<<"4 - DISCIPLINAS"<<endl;
    cout<<"5 - SEDES"<<endl;
    cout<<"6 - ACTIVIDADES"<<endl;
    cout<<"7 - INSCRIPCIONES"<<endl;
    cout<<"8 - CUOTAS"<<endl;
    cout<<"9 - ASISTENCIAS"<<endl;
    cout<<"10 - PAGOS"<<endl;
    cout<<"11 - LISTADOS"<<endl;
    cout<<"12 - CONSULTAS"<<endl;
    cout<<"13 - CONFIGURACION"<<endl;
    cout<<"----------------------------------------"<<endl;
    cout<<"0 - SALIR"<<endl;
    cout<<"Ingresar Opcion: ";

    cin>>opcion;

    } while(opcion<0 || opcion>13);

     switch(opcion){
        case 1:
            // CLUBES
            break;
        case 2:
            // SOCIOS
            break;
        case 3:
            // PROFESORES
            break;
        case 4:
            // DISCIPLINAS
            break;
        case 5:
            // SEDES
            break;
        case 6:
            // ACTIVIDADES
            break;
        case 7:
            // INSCRIPCIONES
            break;
        case 8:
            // CUOTAS
            break;
        case 9:
            // ASISTENCIAS
            break;
        case 10:
            // PAGOS
            break;
        case 11:
            // LISTADOS
            break;
        case 12:
            // CONSULTAS
            break;
        case 13:
            // CONFIGURACION
            break;
        case 0:
            // SALIR
            break;
        default:
            cout<<"Opcion no valida"<<endl;
            break;
    }

    return opcion;
}
    
