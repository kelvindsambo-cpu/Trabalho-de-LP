#ifndef TRABALHADOR_H
#define TRABALHADOR_H

#include "Pessoa.h"

class Trabalhador : virtual public Pessoa {
private:
    string cargo;
    string nomeEmpresa;
    double salario;

public:
    Trabalhador(string nome, int idade, char genero, string cargo, string nomeEmpresa, double salario)
        : Pessoa(nome, idade, genero) {
        this->cargo = cargo;
        this->nomeEmpresa = nomeEmpresa;
        this->salario = salario;
    }

    string getCargo() {
        return cargo;
    }

    string getNomeEmpresa() {
        return nomeEmpresa;
    }

    double getSalario() {
        return salario;
    }

    void setCargo(string cargo) {
        this->cargo = cargo;
    }

    void setNomeEmpresa(string nomeEmpresa) {
        this->nomeEmpresa = nomeEmpresa;
    }

    void setSalario(double salario) {
        if (salario >= 0) {
            this->salario = salario;
        }
    }

    void mostrarInformacao() override {
        cout << "==============DADOS DO TRABALHADOR===============\n";
        cout << "Nome: " << getNome()
             << "\nIdade: " << getIdade()
             << "\nGénero: " << getGenero()
             << "\nCargo: " << getCargo()
             << "\nSalário: " << getSalario()
             << "\nEmpresa: " << nomeEmpresa << endl;
    }

    void trabalhar() {
        cout << getNome() << " trabalha na empresa " << nomeEmpresa << endl;
    }
};

#endif