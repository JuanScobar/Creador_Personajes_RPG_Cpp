#ifndef DEFENSE_H_INCLUDED
#define DEFENSE_H_INCLUDED
#include <string>
#include <iostream>
#include "Runa.h"

using namespace std;

class Defense:public Runa{
private:
    int boostdefense;

public:

    Defense();
    Defense(int boostdefense);

    //get

    int getBoostDefense()const;

    //set

    void setBoostDefense(int bosdef);

    //virtual

    string mostrarInfoRuna()const override;
    string usarRuna()const override;


};



#endif // DEFENSE_H_INCLUDED
