#include <cstdlib>
#include <string>
#include <iostream>
#include "Mana.h"

using namespace std;

Mana::Mana(){
boostmana=rand() % 10 + 1;

}

Mana::Mana(int bosma){
boostmana=bosma;

}

//get

int Mana::getBoostMana()const{
    return boostmana;
}

//set

void Mana::setBoostMana(int bosma){
boostmana=bosma;
}

//metodo virtual

string Mana::mostrarInfoRuna()const{
    string info="Informacion de la runa\n";
            info+=Runa::mostrarInfoRuna();
            info+="\nMana: "+to_string(boostmana)+"\n\n";
        return info;
}

string Mana::usarRuna()const{
    int aument=boostmana;
    aument+=Runa::getMana();
    string uso="~~~~¡Usaste una Runa!~~~~\n";
    uso+="Aumento de magia en "+to_string(aument)+" Puntos\n";
    return uso;
}
