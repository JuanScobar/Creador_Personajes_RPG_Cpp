#include <iostream>
#include<vector>

//de la clase Personaje se tiene
#include"Personaje.h"
#include"Barbaro.h"
#include"Mago.h"
#include"Ladron.h"

//De la clase Runa se tiene
#include"Runa.h"
#include"Speed.h"
#include"Strength.h"
#include"Defense.h"
#include"Mana.h"

#include<cstdlib>

using namespace std;

int main()
{
    srand(time(0));
    vector<Personaje*> personajes;
    vector<Runa*> runas;

    string nombPer;
    string nomRun;
    string arm;
    string lib;
    string art;

    //variables de aumento con runas
    int fuerza;
    int velocidad;
    int defensa;
    int mana;

    //opciones para cada menú
    int opc;
    int opcpersona;
    int opcRun;
    int act;

    string  encabezado ="*****************************************************\n";
            encabezado+="Bienvenido al Creador de Personajes RPG\n";
            encabezado+="*****************************************************\n\n";


    string  menuprincipal="*****************************************************\n";
            menuprincipal+="Selecciona la acción que deseas realizar\n";
            menuprincipal+="*****************************************************\n";
            menuprincipal+="\n1) Para crear un Personaje.";
            menuprincipal+="\n2) Para crear una Runa.";
            menuprincipal+="\n3) Para ver la informacion de tu personaje por su nombre.";
            menuprincipal+="\n4) Para ver la informacion de la runa por su nombre.";
            menuprincipal+="\n5) Para asignar Runa a tu personaje.";
            menuprincipal+="\n6) Para realizar una accion con tu personaje.";
            menuprincipal+="\n7) Para Modificar el nombre de tu personaje.";
            menuprincipal+="\n8) Para Eliminar personaje.";
            menuprincipal+="\n9) Para Eliminar Runa.";
            menuprincipal+="\n10) Para Listar Personajes.";
            menuprincipal+="\n11) Para Listar Runas.";
            menuprincipal+="\n0) Salir.";

    string  menuPersonajes="*****************************************************\n";
            menuPersonajes+="¿Que deseas crear?";
            menuPersonajes+="\n1) Crear un Barbaro.";
            menuPersonajes+="\n2) Crear un Mago.";
            menuPersonajes+="\n3) Crear un Ladron.";
            menuPersonajes+="\n*****************************************************\n";

    string  menuRunas="*****************************************************\n";
            menuRunas+="¿Que runa deseas crear?";
            menuRunas+="\n1)Runa de VELOCIDAD.";
            menuRunas+="\n2)Runa de FUERZA.";
            menuRunas+="\n3)Runa de DEFENSA.";
            menuRunas+="\n4)Runa de MAGIA.";
            menuRunas+="\n*****************************************************\n";

    string  menuataque="*****************************************************\n";
            menuataque+="****Menu de ataque****";
            menuataque+="\n1) Ataque normal";
            menuataque+="\n2) Ataque especial";
            menuataque+="\n*****************************************************\n";

    cout<<encabezado<<endl;

    do{
        cout<<menuprincipal<<endl;
        cin>>opc;
        switch(opc){
            case 1:{
                    cout<<menuPersonajes<<endl;
                    cin>>opcpersona;
                    switch(opcpersona){
                        case 1:{
                            int danio=rand()%10+1;
                            cin.ignore();
                            cout<<"Ingrese el nombre del arma: ";
                            getline(cin, arm);
                            personajes.push_back(new Barbaro(arm,danio));
                            personajes.back()->setClase("Barbaro");
                            personajes.back()->setMana(0);
                        break;
                        }
                        case 2:{
                            int magia=rand()%10+1;
                            cin.ignore();
                            cout<<"Ingrese el nombre del libro que usara el mago: ";
                            getline(cin, lib);
                            personajes.push_back(new Mago(lib,magia));
                            personajes.back()->setClase("Mago");

                        break;
                        }
                        case 3:{
                            int sig=rand()%10+1;
                            cin.ignore();
                            cout<<"Ingrese el nombre del artilugio del ladron: ";
                            getline(cin, art);
                            personajes.push_back(new Ladron(art,sig));
                            personajes.back()->setClase("Ladron");

                        break;
                        }
                    }
            cout<<"Nombre del personaje: ";
            cin>>nombPer;
            personajes.back()->setNombre(nombPer);
            cout<<"\nPersonaje creado.\n";
            break;
            }
            case 2:{
                    cout<<menuRunas<<endl;
                    cin>>opcRun;
                    switch(opcRun){
                        case 1:{
                            int vel=rand()%10+1;
                            cout<<"Creando Runa de VELOCIDAD"<<endl;
                            runas.push_back(new Speed(vel));
                            runas.back()->setTipo("Velocidad");
                        break;
                        }
                        case 2:{
                            int fuer=rand()%10+1;
                            cout<<"Creando Runa de FUERZA"<<endl;
                            runas.push_back(new Strength(fuer));
                            runas.back()->setTipo("Fuerza");
                        break;
                        }
                        case 3:{
                            int def=rand()%10+1;
                            cout<<"Creando Runa de DEFENSA"<<endl;
                            runas.push_back(new Defense(def));
                            runas.back()->setTipo("Defensa");
                        break;
                        }
                        case 4:{
                            int man=rand()%10+1;
                            cout<<"Creando Runa de MANA"<<endl;
                            runas.push_back(new Mana(man));
                            runas.back()->setTipo("Mana");
                        break;
                        }
                    }
            cin.ignore();
            cout<<"Nombre de la Runa: ";
            getline(cin,nomRun);
            runas.back()->setNombre(nomRun);
            cout<<"Runa creada con exito, revisa tu runa para consultar su poder"<<endl;
            break;
            }
            case 3:{
                    cin.ignore();
                    cout<<"~~~~Informacion de tu personaje~~~~"<<endl;
                    cout<<"Ingresa el nombre de tu personaje: ";
                    getline(cin,nombPer);
                    for(Personaje* per : personajes){
                        if(per->getRuna()=="Vacio"){
                            if(per->getNombre()==nombPer){
                                cout<<per->mostrarInfoPersonaje()<<endl;
                            }
                        }
                        for(Runa* run : runas){
                            if(per->getNombre()==nombPer && run->getNombre()==per->getRuna()){
                                cout<<per->mostrarInfoPersonaje()<<endl;
                                cout<<run->mostrarInfoRuna()<<endl;
                            }
                        }
                    }

            break;
            }
            case 4:{
                    cin.ignore();
                    cout<<"~~~~Informacion de runas~~~~"<<endl;
                    cout<<"Ingresa el nombre de la runa: ";
                    getline(cin,nomRun);
                    for(Runa* run : runas){
                        if(run->getNombre()==nomRun){
                            cout<<run->mostrarInfoRuna()<<endl;
                        }
                    }
            break;
            }
            case 5:{
                    cin.ignore();
                    cout<<"~~~~Equipando runa a personaje~~~~\n";
                    cout<<"¿A que personaje le quieres equipar una runa? ";
                    getline(cin,nombPer);
                    for(Runa* run : runas){
                        cout<<run->mostrarInfoRuna();
                    }
                    cout<<"¿Que runa quieres equipar?(ingresa el nombre de la runa) ";
                    getline(cin,nomRun);
                    for(Personaje* per : personajes){
                        for(Runa* run : runas){
                            if(per->getNombre()==nombPer && run->getNombre()==nomRun){
                                if(run->getTipo()=="Velocidad"){
                                    Speed* speedrun = dynamic_cast<Speed*>(run);//Estoy extrayendo los valores de la clase hija
                                    if(speedrun!= nullptr){
                                        velocidad=per->getVelocidad()+speedrun->getBoostSpeed();
                                        per->setVelocidad(velocidad);
                                        per->setRuna(nomRun);
                                        cout<<"¡Runa equipada! tu VELOCIDAD aumento en "<<speedrun->getBoostSpeed()<<" Puntos"<<endl;
                                    }
                                }else if(run->getTipo()=="Fuerza"){
                                    Strength* strun = dynamic_cast<Strength*>(run);
                                    if(strun!= nullptr){//diferente a vacío.
                                        fuerza=per->getFuerza()+strun->getBoostStrength();
                                        per->setFuerza(fuerza);
                                        per->setRuna(nomRun);
                                        cout<<"¡Runa equipada! tu FUERZA aumento en "<<strun->getBoostStrength()<<" Puntos"<<endl;
                                    }
                                }else if(run->getTipo()=="Defensa"){
                                    Defense* defrun = dynamic_cast<Defense*>(run);
                                    if(defrun!= nullptr){
                                        defensa=per->getDefensa()+defrun->getBoostDefense();
                                        per->setDefensa(defensa);
                                        per->setRuna(nomRun);
                                        cout<<"¡Runa equipada! tu DEFENSA aumento en "<<defrun->getBoostDefense()<<" Puntos"<<endl;
                                    }
                                }else if(run->getTipo()=="Mana"){
                                    Mana* manrun = dynamic_cast<Mana*>(run);
                                    if(manrun!= nullptr){
                                        mana=per->getMana()+manrun->getBoostMana();
                                        per->setMana(mana);
                                        per->setRuna(nomRun);
                                        cout<<"¡Runa equipada! tu MANA aumento en "<<manrun->getBoostMana()<<" Puntos"<<endl;
                                    }
                                }

                            }

                        }
                    }
            break;
            }
            case 6:{
                    cout<<menuataque<<endl;
                    cin>>act;
                    switch(act){
                        case 1:{
                            cin.ignore();
                            cout<<"¿Quien atacará?\n";
                            for(Personaje* per : personajes){
                                cout<<per->getNombre()<<endl;
                            }
                            getline(cin,nombPer);
                            for(Personaje* per : personajes){
                                if(per->getNombre()==nombPer){
                                    cout<<per->atacar()<<endl;
                                }
                            }
                        break;
                        }
                        case 2:{
                            cin.ignore();
                            cout<<"¿Quien usara su ataque especial?\n";
                            for(Personaje* per : personajes){
                                cout<<per->getNombre()<<endl;
                            }
                            getline(cin,nombPer);
                            for(Personaje* per : personajes){
                                if(per->getNombre()==nombPer){
                                    cout<<per->ataqueespecial()<<endl;
                                }
                            }
                        break;
                        }
                    }
            break;
            }
            case 7:{
                    cin.ignore();
                    cout<<"~~~~Modificar Nombre del personaje~~~~\n";
                    for(Personaje* per : personajes){
                        cout<<per->getNombre()<<endl;
                    }
                    cout<<"¿A que personaje le quieres cambiar el nombre? ";
                    getline(cin,nombPer);
                    for(Personaje* per : personajes){
                        if(per->getNombre()==nombPer){
                            string newNomb;
                            cout<<"Ingresa el nuevo nombre: ";
                            getline(cin,newNomb);
                            per->setNombre(newNomb);
                            cout<<"~~~~¡Nombre cambiado!~~~~"<<endl;
                        }
                    }
            break;
            }
            case 8:{
                    cin.ignore();
                    int index = 0;
                    cout<<endl;
                    cout<<"~~~~Eliminando Personaje~~~~"<<endl<<endl;
                    for(Personaje* per : personajes){
                        cout<<per->getNombre()<<endl;
                    }
                    cout<<"Ingresa el nombre del personaje que quieres eliminar: ";
                    getline(cin,nombPer);

                    for (Personaje* per : personajes) {
                        Personaje* unPersonaje = dynamic_cast<Personaje*>(per);
                        if (unPersonaje && per->getNombre() == nombPer){
                            if(unPersonaje!=nullptr){
                                delete unPersonaje;
                                personajes.erase(personajes.begin()+index);
                                cout<<"El Personaje ha sido eliminado.\n";
                            }
                        break;
                        }
                    ++index;
                    }
            break;
            }
            case 9:{
                    cin.ignore();
                    int index = 0;
                    cout<<endl;
                    cout<<"~~~~Eliminando Runa~~~~"<<endl<<endl;
                    for(Runa* run : runas){
                        cout<<run->getNombre()<<endl;
                    }
                    cout<<"Ingresa el nombre de la runa que quieres eliminar: ";
                    getline(cin,nomRun);

                    for (Runa* run : runas) {
                        Runa* unaRun = dynamic_cast<Runa*>(run);
                        if (unaRun && run->getNombre() == nomRun){
                            if(unaRun!=nullptr){
                                delete unaRun;
                                runas.erase(runas.begin()+index);
                                cout<<"La runa ha sido eliminada.\n";
                            }
                        break;
                        }
                    ++index;
                    }
            break;
            }
            case 10:{
                    cout<<"~~~~Lista de PERSONAJES~~~~"<<endl;
                    for(Personaje* per : personajes){
                        cout<<per->mostrarInfoPersonaje()<<endl;
                    }
            break;
            }
            case 11:{
                    cout<<"~~~~Lista de RUNAS~~~~"<<endl;
                    for(Runa* run : runas){
                        cout<<run->mostrarInfoRuna()<<endl;
                    }

            break;
            }
        }

        }while(opc!=0);



   for (Personaje* per : personajes) {
        delete per; // Libera la memoria del objeto
    }
    personajes.clear();


    return 0;
}
