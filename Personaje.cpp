#include "Personaje.h"
#include <string>
#include <iostream>
#include <cstdlib>

using namespace std;

//constructores
Personaje::Personaje(){
    srand(time(0));
    nombre = "";
    clase="";
    runa="Vacio";
    fuerza=rand() % 10 + 1;
    velocidad=rand()% 10 + 1;
    mana=rand() % 10 + 1;
    defensa=rand() % 10 + 1;
}

Personaje::Personaje(string nom, string cla,string run, int fue,int vel,int man, int defen){
    nombre=nom;
    clase=cla;
    runa=run;
    fuerza=fue;
    velocidad=vel;
    mana=man;
    defensa=defen;

}

Personaje::~Personaje(){}


//metodos get

string Personaje::getNombre()const{
    return nombre;

}

string Personaje::getClase()const{
    return clase;
}

string Personaje::getRuna()const{
    return runa;
}

int Personaje::getFuerza()const{
    return fuerza;
}

int Personaje::getVelocidad()const{
    return velocidad;
}

int Personaje::getMana()const{
    return mana;
}

int Personaje::getDefensa()const{
    return defensa;
}

//metodos set

void Personaje::setNombre(string nom){
    nombre=nom;
}

void Personaje::setClase(string cla){
    clase=cla;
}

void Personaje::setRuna(string run){
    runa=run;
}

void Personaje::setFuerza(int fue){
    fuerza=fue;
}

void Personaje::setVelocidad(int vel){
    velocidad=vel;
}

void Personaje::setMana(int man){
    mana=man;
}

void Personaje::setDefensa(int defen){
    defensa=defen;
}


//metodos virtual

string Personaje::ataqueespecial()const{
    string info="~~~~¡Ataque especial!~~~~\n\n";
    return info;
}

string Personaje::mostrarInfoPersonaje()const{
    string info="~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    info+="~~~~Informacion del personaje~~~~\n";
    info+="\nTipo: "+ clase;
    info+="\nNombre de personaje: "+ nombre;
    info+="\nRuna equipada: "+ runa;
    info+="\nFuerza: "+to_string(fuerza);
    info+="\nVelocidad: "+to_string(velocidad);
    info+="\nMana: "+to_string(mana);
    info+="\nDefensa: "+to_string(defensa);

    return info;
}

string Personaje::atacar()const{
    string info="~~~~¡Ataque!~~~~\n";
    return info;
}




