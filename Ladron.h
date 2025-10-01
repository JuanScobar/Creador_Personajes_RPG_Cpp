#ifndef LADRON_H_INCLUDED
#define LADRON_H_INCLUDED
#include"Personaje.h"

class Ladron : public Personaje{
private:
    string artilugio;
    int sigilo;
public:
    Ladron();
    Ladron(string artilugio, int sigilo);

    string getArtilugio()const;
    int getSigilo()const;

    void setArtilugio(string artilugio);
    void setSigilo(int sigilo);

    string mostrarInfoPersonaje()const override;
    string ataqueespecial()const override;
    string atacar()const override;
};


#endif // LADRON_H_INCLUDED
