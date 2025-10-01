#ifndef PERSONAJE_H_INCLUDED
#define PERSONAJE_H_INCLUDED
#include <string>

using namespace std;


class Personaje{

private:
    string nombre;
    string clase;
    string runa;
    int fuerza;
    int velocidad;
    int mana;
    int defensa;

public:

    //constructor
    Personaje();
    Personaje(string nombre, string clase,string runa, int fuerza, int velocidad,int mana, int defensa);

    virtual ~Personaje();

    //metodos get

    string getNombre()const;
    string getClase()const;
    string getRuna()const;
    int getFuerza()const;
    int getVelocidad()const;
    int getMana()const;
    int getDefensa()const;


    //metodos set


    void setNombre(string nom);
    void setClase(string cla);
    void setRuna(string run);
    void setFuerza(int fue);
    void setVelocidad(int vel);
    void setMana(int man);
    void setDefensa(int defen);

    virtual string mostrarInfoPersonaje()const = 0;
    virtual string ataqueespecial()const = 0;
    virtual string atacar()const=0;
};




#endif // PERSONAJE_H_INCLUDED
