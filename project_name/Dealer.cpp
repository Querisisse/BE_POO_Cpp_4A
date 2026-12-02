/*********************************************************************
 * @file Dealer.cpp
 * @author <CUREA Alexandru>
 * @brief Fichier source de la classe dealer héritée de Human
 *********************************************************************/
#include <list>
#include <iostream>
using namespace std;
#include <string>
#include "Carte.h"
#include "Human.h"


class Dealer : public Human {
    public :
        void hit(Carte* card){
           add_to_personal_deck(card);

        }
        void stand(){
            ;
        }
        void gameplay(int score,Carte* card){
            if (score<17){
                hit(card);
            }
            else{
                stand();
            }
        }

        

};



int main(){



    return 0;
}