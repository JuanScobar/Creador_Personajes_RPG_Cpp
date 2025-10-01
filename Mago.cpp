#include"Mago.h"
#include<iostream>
Mago::Mago(){
    libro="";
    magia=0;
}

Mago::Mago(string lib,int mag){
    libro=lib;
    magia=mag;
}

string Mago::getLibro()const{
    return libro;
}

int Mago::getMagia()const{
    return magia;
}

void Mago::setLibro(string lib){
    libro=lib;
}

void Mago::setMagia(int mag){
    magia=mag;
}

string Mago::ataqueespecial()const{
    int restante=magia;
    restante-=Personaje::getMana();

    string ataque=Personaje::ataqueespecial();
    ataque+="El mago uso el libro "+libro+" Y le queda "+to_string(restante)+" Puntos de magia.\n";

    return ataque;
}

string Mago::mostrarInfoPersonaje()const{
    string info= Personaje::mostrarInfoPersonaje();
    info+="\nLibro "+libro;
    info+="\nPuntos de Magia: "+to_string(magia)+"\n";
    return info;
}

string Mago::atacar()const{
    int danio=Personaje::getFuerza();
    string ataca=Personaje::atacar();
    ataca+="El Mago ataca! hizo "+ to_string(danio)+" Puntos de daño\n";
    return ataca;
}

