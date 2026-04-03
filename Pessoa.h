#ifndef PESSOA_H
#define PESSOA_H

#include <iostream>
#include <string>
#include <limits>
using namespace std;

class Pessoa {
private:
    string nome;
    int idade;
    char genero;

public:
    Pessoa(string nome, int idade, char genero) {
        this->nome = nome;
        this->idade = idade;
        this->genero = genero;
    }

    virtual ~Pessoa() {}

    string getNome() {
        return nome;
    }

    int getIdade() {
        return idade;
    }

    char getGenero() {
        return genero;
    }

    void setNome(string nome) {
        this->nome = nome;
    }

    void setIdade(int idade) {
        if (idade >= 0) {
            this->idade = idade;
        }
    }

    virtual void mostrarInformacao() {
        cout << "Nome: " << nome
             << "\nIdade: " << idade
             << "\nGenero: " << genero << endl;
    }
};

#endif
