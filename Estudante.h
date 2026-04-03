#ifndef ESTUDANTE_H
#define ESTUDANTE_H

#include "Pessoa.h"

class Estudante : public Pessoa {
private:
    string estadoMatricula;
    string curso;
    int codigoEstudante;

public:
    Estudante(string nome, int idade, char genero, string estadoMatricula, string curso, int codigoEstudante)
        : Pessoa(nome, idade, genero) {
        this->estadoMatricula = estadoMatricula;
        this->curso = curso;
        this->codigoEstudante = codigoEstudante;
    }

    string getEstadoMatricula() {
        return estadoMatricula;
    }

    string getCurso() {
        return curso;
    }

    int getCodigoEstudante() {
        return codigoEstudante;
    }

    void setEstadoMatricula(string estadoMatricula) {
        this->estadoMatricula = estadoMatricula;
    }

    void setCurso(string curso) {
        this->curso = curso;
    }

    void mostrarInformacao() override {
        cout << "===============DADOS DO ESTUDANTE================\n";
        cout << "Nome: " << getNome()
             << "\nIdade: " << getIdade()
             << "\nGenero: " << getGenero()
             << "\nCodigo de Estudante: " << codigoEstudante
             << "\nCurso: " << curso
             << "\nEstado da Matrícula: " << estadoMatricula << endl;
    }

    void estudar() {
        cout << getNome() << " Tem Matricula "<<getEstadoMatricula()<< endl;
    }
};

#endif
