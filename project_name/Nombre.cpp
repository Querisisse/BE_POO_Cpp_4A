#include "Carte.h"

class Nombre : public Carte {
  public:
    Nombre(char nb) : Valeur(nb){;}
    char getValue() {
      return Valeur;
    }
};
