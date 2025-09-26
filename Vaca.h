//
// Created by Portatil on 26/09/2025.
//

#ifndef VACA_H
#define VACA_H

#include <iostream>

#include "Animal.h"

class Vaca : public Animal {
public:
    void hacerSonido() const override;
    Vaca() = default;
};

#endif //VACA_H
