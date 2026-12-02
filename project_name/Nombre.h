#ifndef NOMBRE_H
#define NOMBRE_H

#include "Carte.h"

class Nombre : public Carte {
  public:
    Nombre(char nb);
    char getValue();
};

#endif
