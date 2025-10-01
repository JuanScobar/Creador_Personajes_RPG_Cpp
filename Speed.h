#ifndef SPEED_H_INCLUDED
#define SPEED_H_INCLUDED
#include <string>
#include <iostream>
#include "Runa.h"

using namespace std;

class Speed:public Runa{
private:
    int boostspeed;

public:

    Speed();
    Speed(int boostspeed);

    //get

    int getBoostSpeed()const;

    //set

    void setBoostSpeed(int bosp);

    //virtual

    string mostrarInfoRuna()const override;
    string usarRuna()const override;


};


#endif // SPEED_H_INCLUDED
