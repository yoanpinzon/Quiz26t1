#include <iostream>
#include <vector>

#include "Animal.h"
#include "Perro.h"
#include "Gato.h"
#include "Vaca.h"

using namespace std;

int main() {
    vector<Animal*> animales;
    animales.push_back(new Vaca());
    animales.push_back(new Perro());
    animales.push_back(new Perro());
    animales.push_back(new Vaca());
    animales.push_back(new Vaca());
    animales.push_back(new Gato());
    animales.push_back(new Gato());
    animales.push_back(new Vaca());

    for ( const auto& a : animales ) {
        a->hacerSonido();
    }

    return 0;
}
