#include <list>
#include <iostream>
#include <string>
#include "Carte.h"

class Deck {
  private:
    list<Carte> global_deck; 
  public :
    Deck(){
      ;
    }


    list<Carte> get_global_deck () {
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
