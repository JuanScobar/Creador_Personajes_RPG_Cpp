#ifndef STRENGTH_H_INCLUDED
#define STRENGTH_H_INCLUDED
#include <string>
#include <iostream>
#include "Runa.h"

using namespace std;

class Strength:public Runa{
private:
    int booststrength;

public:

    Strength();
    Strength(int booststrength);

    //get

    int getBoostStrength()const;

    //set

    void setBoostStrength(int bostre);

    //virtual

    string mostrarInfoRuna()const override;
    string usarRuna()const override;


};



#endif // STRENGTH_H_INCLUDED
