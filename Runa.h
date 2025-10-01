#ifndef RUNA_H_INCLUDED
#define RUNA_H_INCLUDED
#include <string>
#include <iostream>

using namespace std;

class Runa{

private:
    string nombre;
    string tipo;
    int velocidad;
    int fuerza;
    int defensa;
    int mana;

public:

    //contructor
    Runa();
    Runa(string nombre, string tipo,int velocidad,int fuerza,int defensa,int mana);

    //destructor
    virtual ~Runa();

    //metodos get

    string getNombre()const;
    string getTipo()const;
    int getVelocidad()const;
    int getFuerza()const;
    int getDefensa()const;
    int getMana()const;

    //metodos set

    void setNombre(string nomb);
    void setTipo(string tip);
    void setVelocidad(int vel);
    void setFuerza(int fuer);
    void setDefensa(int def);
    void setMana(int mana);

    //metodo virtual

    virtual string mostrarInfoRuna()const =0;
    virtual string usarRuna()const=0;



};

#endif // RUNA_H_INCLUDED
