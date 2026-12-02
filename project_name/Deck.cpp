#include <vector>
#include <iostream>
#include <string>
#include "Carte.h"

class Deck {
  private:
    vector<Carte*> global_deck; 
  public :
    Deck(){
      for (int i=2;i<11;i++){
        //global_deck.push_back()
        ;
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
