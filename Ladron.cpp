#include"Ladron.h"

#include<iostream>

Ladron::Ladron(){
    artilugio="";
    sigilo=rand()%10+1;
}

Ladron::Ladron(string art,int sig){
    artilugio=art;
    sigilo=sig;
}

string Ladron::getArtilugio()const{
    return artilugio;
}

int Ladron::getSigilo()const{
    return sigilo;
}

void Ladron::setArtilugio(string art){
    artilugio=art;
}

void Ladron::setSigilo(int sig){
    sigilo=sig;
}

string Ladron::ataqueespecial()const{
    int especial=sigilo;
    especial+=Personaje::getVelocidad();
    string ataque=Personaje::ataqueespecial();
    ataque+="El Ladron usó su ataque especial y obtuvo"+to_string(especial)+" Puntos de velocidad";
    return ataque;
}

string Ladron::mostrarInfoPersonaje()const{
    string info= Personaje::mostrarInfoPersonaje();
    info+="\nArtilugio: "+artilugio;
    info+="\nSigilo: "+to_string(sigilo)+" puntos de velocidad\n";
    return info;
}

string Ladron::atacar()const{
    int danio=Personaje::getFuerza();
    string ataca=Personaje::atacar();
    ataca+="El Ladron ataca! hizo "+ to_string(danio)+" Puntos de daño\n";
    return ataca;
}


