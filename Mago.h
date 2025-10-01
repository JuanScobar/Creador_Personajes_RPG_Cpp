#ifndef MAGO_H_INCLUDED
#define MAGO_H_INCLUDED
#include <string>
#include <iostream>
#include "Personaje.h"

using namespace std;

class Mago:public Personaje{
private:

    string libro;
    int magia;

public:

    Mago();
    Mago(string libro,int magia);

    string getLibro()const;
    int getMagia()const;

    void setLibro(string libro);
    void setMagia(int magia);

    string mostrarInfoPersonaje()const override;
    string ataqueespecial()const override;
    string atacar()const override;
};


#endif // MAGO_H_INCLUDED
