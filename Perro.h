//
// Created by Portatil on 26/09/2025.
//

#ifndef PERRO_H
#define PERRO_H

#include <iostream>
#include <ostream>

#include "Animal.h"

class Perro : public Animal{
public:
    Perro() = default;
    void hacerSonido() const override;
};

#endif //PERRO_H
