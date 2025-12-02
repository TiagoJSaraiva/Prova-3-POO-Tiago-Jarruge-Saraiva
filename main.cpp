#include "Retangulo.h"

using namespace std;

int main(void) {
    Retangulo r;
    int l, a;
    
    cout << " >> Prova P3\n\n";
    cout << "1. Dados do retangulo original:\n";
    cout << " - Largura: " << r.getLargura() << "\n - Altura: " << r.getAltura() << endl;
    cout << " - Area: " << r.calcularArea() << "\n - Perimetro: " << r.calcularPerimetro() << endl;
    cout << "\n# Retangulo renderizado: \n";
    r.renderizarRetangulo();

    cout << "2. Informe as novas dimensoes:\n";
    cout << " - Largura: ";
    cin >> l;
    r.setLargura(l);
    cout << " - Altura: ";
    cin >> a;
    r.setAltura(a);

    cout << "\n3. Dados do retangulo modificiado:\n";
    cout << " - Largura: " << r.getLargura() << "\n - Altura: " << r.getAltura() << endl;
    cout << " - Area: " << r.calcularArea() << "\n - Perimetro: " << r.calcularPerimetro() << endl;
    cout << "\n# Retangulo renderizado: \n";
    r.renderizarRetangulo();

    cout << "O retangulo foi deletado!\n" << endl;

    return 0;
}