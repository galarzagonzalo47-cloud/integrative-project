#pragma once
#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include "Fecha.h"

using namespace std;


class Personas{ //Clase Personas
    private:
    int _id;
    int _dni;
    char _nombre[30];
    char _apellido[30];
    char _telefono[20];
    char _email [40];
    Fecha fechaNacimiento;
    bool _estado;

    public:
    Personas();

    
    int getDni();
    const char* getNombre();
    const char* getApellido();
    const char* getTelefono();
    const char* getEmail();
    Fecha getFechaNacimiento();
    bool getEstado();

    void setDni( int _dni);
    void setNombre(const char*g _Nombre);
    void setApellido(const char*_Apellido);
    void setTelefono(const char* _Telefono);
    void setEmail(const char* _Email);
    void setFechaNacimiento(Fecha _fechaNacimiento);
    void setEstado(bool _Estado);
};