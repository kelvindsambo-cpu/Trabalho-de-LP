#include "Estudante.h"
#include "Trabalhador.h"

int main() {
    Pessoa* p[7];

    p[0] = new Estudante("Shannon Marcos", 20, 'M', "Atualizada", "Engenharia Informatica", 20251196);
    p[1] = new Estudante("Jessica Jorge", 19, 'F', "Atualizado", "Engenharia Informatica", 20251123);
    p[2] = new Estudante("Kelvin", 19, 'M', "AT2024001", "Engenharia Informatica", 2024);
    p[3] = new Trabalhador("Rikinho", 21, 'M', "Gerente", "HCB", 2000.0);
    p[4] = new Trabalhador("Liroy", 21, 'F', "Assistente", "Movitel", 20000.0);
    p[5 ] = new Trabalhador("Hup", 20, 'M', "Tecnico", "Vodacom", 2024.0);
    p[6] = new Trabalhador ("Ernesto", 20, 'M',"Gestor RH","Mozal",20000);

    for (int i = 0; i < 7; i++) {
        p[i]->mostrarInformacao();
        cout << endl;
    }

    for (int i = 0; i < 7; i++) {
        if (Estudante* e = dynamic_cast<Estudante*>(p[i])) {
            e->estudar();
        } else if (Trabalhador* t = dynamic_cast<Trabalhador*>(p[i])) {
            t->trabalhar();
        }
    }

    for (int i = 0; i < 6; i++) {
        delete p[i];
    }

    return 0;
}
