#include <cstdlib>
#include <string>
#include <iostream>
#include "Defense.h"

using namespace std;

Defense::Defense(){
boostdefense=rand() % 10 + 1;

}

Defense::Defense(int bosdef){
boostdefense=bosdef;

}

//get

int Defense::getBoostDefense()const{
    return boostdefense;
}

//set

void Defense::setBoostDefense(int bosdef){
boostdefense=bosdef;
}

//metodo virtual

string Defense::mostrarInfoRuna()const{
    string info="Informacion de la runa\n";
            info+=Runa::mostrarInfoRuna();
            info+="\nDefensa: "+to_string(boostdefense)+"\n\n";
        return info;
}

string Defense::usarRuna()const{
    int aument=boostdefense;
    aument+=Runa::getDefensa();
    string uso="~~~~¡Usaste una Runa!~~~~\n";
    uso+="Aumento de Fuerza en "+to_string(aument)+" Puntos\n";
    return uso;
}
