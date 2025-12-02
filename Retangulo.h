#ifndef RETANGULO_H
#define RETANGULO_H
#include <iostream>

class Retangulo { 
    private: 
        int largura = 5;
        int altura = 1;
    public:
        Retangulo();
        void setLargura(int l);
        void setAltura(int a);
        int getLargura();
        int getAltura();
        int calcularArea();
        int calcularPerimetro();
        void renderizarRetangulo();
};
#endif