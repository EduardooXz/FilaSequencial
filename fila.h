#ifndef FILA_H
#define FILA_H

const int MAX = 100;

class Fila {
private:
    int dados[MAX];
    int inicio, fim, tamanho;
public:
    Fila();
    bool estaVazia() const;
    bool estaCheia() const;
    bool inserir(int valor);
    bool remover();
    int consultarInicio() const;
};

#endif