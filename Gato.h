//
// Created by Portatil on 26/09/2025.
//

#ifndef GATO_H
#define GATO_H

#include <iostream>

#include "Animal.h"

class Gato : public Animal{
public:
    Gato() = default;
    void hacerSonido() const override;
};

#endif //GATO_H
