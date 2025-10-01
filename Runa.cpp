#include "Runa.h"
#include "Personaje.h"
#include <string>
#include <iostream>
#include <cstdlib>

using namespace std;

//constructores
Runa::Runa(){
    nombre="";
    tipo = "";
    velocidad=0;
    fuerza=0;
    defensa=0;
    mana=0;
}

Runa::Runa(string nomb, string tip,int vel,int fuer,int def,int man){
    nombre=nomb;
    tipo=tip;
    velocidad=vel;
    fuerza=fuer;
    defensa=def;
    mana=man;
}

Runa::~Runa(){}

//metodos get
string Runa::getNombre()const{
    return nombre;
}

string Runa::getTipo()const{
    return tipo;
}

int Runa::getVelocidad()const{
    return velocidad;
}

int Runa::getFuerza()const{
    return fuerza;
}

int Runa::getDefensa()const{
    return defensa;
}

int Runa::getMana()const{
    return mana;
}

//metodos set
void Runa::setNombre(string nomb){
    nombre=nomb;
}

void Runa::setTipo(string tip){
    tipo=tip;
}

void Runa::setVelocidad(int vel){
    velocidad=vel;
}

void Runa::setFuerza(int fuer){
    fuerza=fuer;
}

void Runa::setDefensa(int def){
    defensa=def;
}

void Runa::setMana(int man){
    mana=man;
}

//metodos virtual

string Runa::mostrarInfoRuna()const{
    string info="~~~~Informacion de la Runa~~~~\n";
            info+="\nNombre de Runa: "+nombre;
            info+="\nTipo: "+tipo;
            return info;
}
string Runa::usarRuna()const{
    string uso="~~~~Uso de Runa~~~~\n";
    return uso;
}
