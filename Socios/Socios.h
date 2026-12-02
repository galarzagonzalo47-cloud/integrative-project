#pragma once
#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include "Fecha.h"

using namespace std;


class Socios::Personas{ //Clase Socios
    private:
    char[30] direccion;

    public:
    Socios();

    const char* getDireccion();
    void setDireccion(const char* _direccion);
    void mostrar();
    void cargar();
};