#include <iostream>

typedef std::string texto;
int main(){
    texto nome;
    int idade;
    std::cout<<"Digite o seu nome: "<<std::endl;
    std::getline(std::cin, nome);

    std::cout<<"Digite a sua idade: "<<std::endl;
    std::cin>>idade;

    std::cout<<"O seu nome é "<<nome<<" e você tem "<<idade<<" anos"<<std::endl;

    return 0;
}