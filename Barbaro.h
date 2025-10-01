#ifndef BARBARO_H_INCLUDED
#define BARBARO_H_INCLUDED
#include"Personaje.h"

class Barbaro : public Personaje{
private:
    string espada;
    int danoesp;

public:
    Barbaro();
    Barbaro(string espada,int dañoesp);

    //metodos
    string getEspada()const;
    int getDanoEsp()const;

    void setEspada(string esp);
    void setDanoEsp(int danesp);

    string ataqueespecial()const override;
    string mostrarInfoPersonaje()const override;
    string atacar()const override;

} ;


#endif // BARBARO_H_INCLUDED
