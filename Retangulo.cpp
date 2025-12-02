#include "Retangulo.h"

Retangulo::Retangulo() { }

void Retangulo::setLargura(int l) {
    largura = l;
}

void Retangulo::setAltura(int a) {
    altura = a;
}

int Retangulo::getLargura() {
    return largura;
}

int Retangulo::getAltura() {
    return altura;
}

int Retangulo::calcularArea() {
    return largura * altura;
}

int Retangulo::calcularPerimetro() {
    return 2 * (largura + altura);
}

void Retangulo::renderizarRetangulo() {
    std::cout << std::endl;
    for(int i = 0; i < largura; i++) {
        std::cout << "* ";
    }
    std::cout << std::endl;
    if(altura == 2) goto pularAltura;
    if(altura == 1) goto fim; 
    for(int i = 0; i < altura-2; i++) {
        std::cout << "* ";
        
        for(int j = 0; j < largura-2; j++) {
        std::cout << "  ";
        }
        std::cout << "* ";
        std::cout << std::endl;
    }
    pularAltura:
    for(int i = 0; i < largura; i++) {
        std::cout << "* ";
    }
    fim:
    std::cout << std::endl;
    return;
}

