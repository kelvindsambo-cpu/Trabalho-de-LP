#include "Estudante.h"
#include "Trabalhador.h"

    void limparBuffer() {
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

int main() {
    int numeroEstudantes =0;
    int numeroTrabalhador =0;
    int total;

       do{
        cout<<"quantos Estudantes queres inseriri?"<<endl;
        cin>>numeroEstudantes;
       }while(numeroEstudantes<=0);

       do{
            cout<<"quantos trabalhadores queres inceriri"<<endl;
            cin>>numeroTrabalhador;
        }while(numeroTrabalhador<=0);
          
       total = numeroEstudantes + numeroTrabalhador;

     Pessoa* p[total];
         limparBuffer();
    
    // ENTRADA DOS VALORES DOS ATRIBUTOS DO ESTUDANTE POR TECLADO //
    
    for(int i=0;i<numeroEstudantes;i++){
           
        cout<<"digite o nome do estudante "<<(1+i)<<endl;
            string nome;
            getline(cin,nome);
           
        cout<<" digite a idade do estudante "<<(1+i)<<endl;
            int idade;
            cin>>idade;
           
        cout<<"digite genero do Estudante "<<(1+i)<<endl;
            char genero;
            cin>>genero;
            limparBuffer();
           
        cout<<"digite o estado da matricula do estudante "<<(1+i)<<endl;
            string estadoMatricula;
            getline(cin,estadoMatricula);
           
       cout<<"digite o curdo do Estudante "<<(i+1)<<endl;
            string curso;
            getline(cin,curso);
           
      cout<<"digite o codigo do estudante "<<(i+1)<<endl;
            int codigoEstudante;
            cin>>codigoEstudante;
            limparBuffer();
           
        p[i] = new Estudante(nome,idade,genero,estadoMatricula,curso,codigoEstudante);
    }

    // ENTRADA DO VALOR DOS ATRIBUTOS DO TRABALHADOR POR TECLADO //
    
    for(int i=numeroTrabalhador; i<total; i++){

        cout<<"digite o nome do Trabalhador "<<(i-numeroTrabalhador+1)<<endl;
            string nome;
            getline(cin,nome);
        
       cout<<" digite a idade do Trabalhador "<<(i-numeroTrabalhador+1)<<endl;
            int idade;
            cin>>idade;
        
       cout<<"digite genero do Trabalhador "<<(i-numeroTrabalhador+1)<<endl;
            char genero;
            cin>>genero;
            limparBuffer();
        
      cout<<"digite o cargo do Trabalhador"<<(i-numeroTrabalhador+1)<<endl;
           string cargo;
           getline(cin,cargo);
        
     cout<<"digite nome da Empresa Asociada ao Trabalhador "<<(i-numeroTrabalhador+1)<<endl;
            string nomeEmpresa;
            getline(cin,nomeEmpresa);
        
    cout<<"digite o salario do Trabalhador "<<(i-numeroTrabalhador+1)<<endl;
          double salario;
          cin>>salario;
          limparBuffer();
        
  p[i]  = new Trabalhador(nome,idade,genero,cargo,nomeEmpresa,salario);
}
    // ===========SAIDA DE DADOS DE PESSOA==========//
    
    for (int i = 0; i < total; i++) {
        p[i]->mostrarInformacao();
        cout << endl;
    }

    for (int i = 0; i < total; i++) {
        if (Estudante* e = dynamic_cast<Estudante*>(p[i])) {
            e->estudar();
        } else if (Trabalhador* t = dynamic_cast<Trabalhador*>(p[i])) {
            t->trabalhar();
        }
    }

    for (int i = 0; i < total; i++) {
        delete p[i];
    }

    return 0;
}
