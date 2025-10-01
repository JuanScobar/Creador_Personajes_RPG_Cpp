#include <cstdlib>
#include <string>
#include <iostream>
#include "Speed.h"

using namespace std;

Speed::Speed(){
boostspeed=rand() % 10 + 1;

}

Speed::Speed(int bosp){
    boostspeed=bosp;
}

//get

int Speed::getBoostSpeed()const{
    return boostspeed;
}

//set

void Speed::setBoostSpeed(int bosp){
    boostspeed=bosp;
}

//metodo virtual

string Speed::mostrarInfoRuna()const{
    string  info=Runa::mostrarInfoRuna();
            info+="\nVelocidad: " + to_string(boostspeed)+"\n\n";

        return info;
}

string Speed::usarRuna()const{
    int aument=boostspeed;
    aument+=Runa::getVelocidad();
    string uso=Runa::usarRuna();

    uso+="Se usa poder de runa. Aumento de velocidad en "+to_string(aument)+" Puntos de velocidad\n";

    return uso;

}
