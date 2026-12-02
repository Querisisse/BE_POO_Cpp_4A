#include <vector>
#include <iostream>
#include <string>
#include "Carte.h"
#include "Nombre.h"

class Deck {
  private:
    vector<Carte*> global_deck; 
  public :
    Deck(){
      for (char i=2;i<11;i++){
        Nombre* new_number(i);
        for (char j=0;j<4;j++){
          global_deck.push_back(new_number);
        }
      }
    }


    vector<Carte*> get_global_deck () {
       return global_deck;
    }
    void add_to_global_deck (Carte card) {
        global_deck.push_back(card);
    }
    void sub_to_global_deck () {
        global_deck.pop_back();
    }
    ;
};

void main{;}
