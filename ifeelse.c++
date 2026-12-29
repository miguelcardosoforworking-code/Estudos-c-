#include <iostream>

int main(){
    int idade;
    std::cout<<"Digite a sua idade"<<std::endl;
    std::cin>>idade;

    if(idade>=18){
        std::cout<<"Maior de idade"<<std::endl;
    }
    else if (idade>=100){
        std::cout<<"Matusalem?"<<std::endl;
    }
    else if(idade ==0 ){
        std::cout<<"Você nem nasceu bro."<<std::endl;
    }
    else{
        std::cout<<"Menor de 18"<<std::endl;
    }

    return 0;
}