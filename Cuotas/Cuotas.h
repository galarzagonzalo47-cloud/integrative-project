#pragma once
#include <iostream>
#include <string>
#include <cstring>
#include <cstdlib>
#include "Fecha.h"

using namespace std;


class Cuota{ //Clase Cuota
    private:
    int _id;
    int _numInscripcion;
    int _mesPeriodo;
    int _anioPeriodo;
    float _importe
    Fecha _fechaVencimiento;   
    bool _pagada
    bool _estado;

    public:
    Cuota();

    int getNumCuota();
    int getNumInscripcion();
    int getMesPeriodo();
    int getAnioPeriodo();
    float getImporte();
    Fecha getFechaVencimiento();
    bool getPagada();
    bool getEstado();


    void setNumCuota( int _id);
    void setNumInscripcion(int _numInscripcion);
    void setMesPeriodo(int _mesPeriodo);
    void setAnioPeriodo(int _anioPeriodo);
    void setImporte(float _importe);
    void setFechaVencimiento(Fecha _fechaVencimiento);
    void setPagada(bool _pagada);
    void setEstado(bool _estado);
};