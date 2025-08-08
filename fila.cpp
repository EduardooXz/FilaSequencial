#include "fila.h"

Fila::Fila() {
    inicio = 0;
    fim = 0;
    tamanho = 0;
}

bool Fila::estaVazia() const {
    return tamanho == 0;
}

bool Fila::estaCheia() const {
    return tamanho == MAX;
}

bool Fila::inserir(int valor) {
    if (estaCheia()) return false;
    dados[fim] = valor;
    fim = (fim + 1) % MAX;
    tamanho++;
    return true;
}

bool Fila::remover() {
    if (estaVazia()) return false;
    inicio = (inicio + 1) % MAX;
    tamanho--;
    return true;
}

int Fila::consultarInicio() const {
    if (estaVazia()) return -1;
    return dados[inicio];
}