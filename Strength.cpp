#include <cstdlib>
#include <string>
#include <iostream>
#include "Strength.h"

using namespace std;

Strength::Strength(){
booststrength=rand() % 10 + 1;

}

Strength::Strength(int bostre){
booststrength=bostre;

}

//get

int Strength::getBoostStrength()const{
    return booststrength;
}

//set

void Strength::setBoostStrength(int bostre){
booststrength=bostre;
}

//metodo virtual

string Strength::mostrarInfoRuna()const{
    string info="Informacion de la runa\n";
            info+=Runa::mostrarInfoRuna();
            info+="\nFuerza: "+to_string(booststrength)+"\n\n";
        return info;
}

string Strength::usarRuna()const{
    int aument=booststrength;
    aument+=Runa::getFuerza();
    string uso="~~~~¡Usaste una Runa!~~~~\n";
    uso+="Aumento de Fuerza en "+to_string(aument)+" Puntos\n";
    return uso;
}
