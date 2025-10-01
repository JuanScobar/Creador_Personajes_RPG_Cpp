#ifndef MANA_H_INCLUDED
#define MANA_H_INCLUDED
#include <string>
#include <iostream>
#include "Runa.h"

using namespace std;

class Mana:public Runa{
private:
    int boostmana;

public:

    Mana();
    Mana(int boostmana);

    //get

    int getBoostMana()const;

    //set

    void setBoostMana(int bosma);

    //virtual

    string mostrarInfoRuna()const override;
    string usarRuna()const override;


};



#endif // MANA_H_INCLUDED
