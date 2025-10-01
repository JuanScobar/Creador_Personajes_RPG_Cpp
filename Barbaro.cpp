#include"Barbaro.h"
#include<iostream>
#include<cstdlib>


Barbaro::Barbaro(){
    espada="";
    danoesp=0;
}

Barbaro::Barbaro(string esp,int danesp){
    espada=esp;
    danoesp=danesp;
}

//metodos

string Barbaro::getEspada()const{
    return espada;
}

int Barbaro::getDanoEsp()const{
    return danoesp;
}

void Barbaro::setEspada(string esp){
    espada=esp;
}
void Barbaro::setDanoEsp(int danesp){
    danoesp=danesp;
}

string Barbaro::ataqueespecial()const{
    int especial=danoesp;
    especial+=Personaje::getFuerza();
    string ataque=Personaje::ataqueespecial();
    ataque+="El barbaro usó su ataque especial con espada e hizo "+to_string(especial)+" Puntos de daño";
    return ataque;
}

string Barbaro::mostrarInfoPersonaje()const{
    string info= Personaje::mostrarInfoPersonaje();
    info+="\nEspada: "+espada;
    info+="\nDaño de la espada: "+to_string(danoesp)+"\n";
    return info;
}

string Barbaro::atacar()const{
    int danio=Personaje::getFuerza();
    string ataca=Personaje::atacar();
    ataca+="El Barbaro ataca! hizo "+ to_string(danio)+" Puntos de daño\n";
    return ataca;
}
