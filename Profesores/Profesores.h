#pragma once
#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include "Fecha.h"

using namespace std;


class Profesores::Personas{ //Clase Profesores
    private:
    int _legajo;

    public:
    Profesores();

    int getLegajo();
    
    void setLegajo( int _legajo);
    void mostrar();
    void cargar();
};