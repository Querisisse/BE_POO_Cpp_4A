/*********************************************************************
 * @file  Human.h
 * @author <CUREA Alexandru>
 * @brief Fichier header de la classe human
 *********************************************************************/
#ifndef HUMAN_H_
#define HUMAN_H_

#include <list>
#include <iostream>
using namespace std;
#include <string>
#include "Carte.h"

class Human
{
    public :

        Human();
        
        virtual void hit();

        virtual void stand();

        list<Carte> get_personal_deck();

        void add_to_personal_deck(Carte* card);


};

#endif

// compile : g++ -Wall -Wextra tp1.cpp
// run : ./tp1