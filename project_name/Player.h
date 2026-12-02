/*********************************************************************
 * @file  Player.h
 * @author <CUREA Alexandru>
 * @brief Fichier header de la classe player, héritée de Human
 *********************************************************************/
#ifndef PLAYER_H_
#define PLAYER_H_

#include <list>
#include <iostream>
using namespace std;
#include <string>
#include "Carte.h"
#include "Human.h"

class Player : public Human{
    public :
        void hit();

        void stand();

        void double_mise();

        int get_money();

        int get_mise_actu();

        void sub_money(int amount);

        void add_mise_actu(int amount);
};

#endif
