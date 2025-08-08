#include <iostream>
#include "fila.h"
using namespace std;

int main() {
    Fila f;
    cout << "Inserindo 10 e 20..." << endl;
    f.inserir(10);
    f.inserir(20);

    cout << "Início da fila: " << f.consultarInicio() << endl;

    cout << "Removendo elemento..." << endl;
    f.remover();

    cout << "Novo início da fila: " << f.consultarInicio() << endl;

    cout << "Fila está vazia? " << (f.estaVazia() ? "Sim" : "Não") << endl;
    cout << "Fila está cheia? " << (f.estaCheia() ? "Sim" : "Não") << endl;

    return 0;
}