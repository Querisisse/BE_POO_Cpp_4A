/*********************************************************************
 * @file  Dealer.h
 * @author <CUREA Alexandru>
 * @brief Fichier header de la classe Dealer héritée de Human
 *********************************************************************/
#ifndef DEALER_H_
#define DEALER_H_

#include <list>
#include <iostream>
using namespace std;
#include <string>
#include "Carte.h"
#include "Human.h"

class Dealer : public Human{

    public :
        void hit(Carte* card);
        void stand();
        void gameplay(int score,Carte* card);
};

#endif