//
// Created by Portatil on 26/09/2025.
//

#ifndef ANIMAL_H
#define ANIMAL_H


class Animal {
public:
    virtual void hacerSonido() const = 0;
    virtual ~Animal() = default;
};


#endif //ANIMAL_H
