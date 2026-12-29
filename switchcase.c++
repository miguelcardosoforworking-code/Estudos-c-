#include <iostream>

int main(){
    char nota;

    std::cout<<"Digite a sua nota (A B C)"<<std::endl;
    std::cin >>nota;

    switch(nota){
        case 'A':
            std::cout<<"Você foi bem na prova"<<std::endl;
        break;
        case 'B':
            std::cout<<"Você pegou média na prova"<<std::endl;
        break;
        case 'C':
            std::cout<<"Infelizmente reprovou"<<std::endl;
        break;
        
        default:
            std::cout<<"Isso não é uma nota"<<std::endl;
        break;
    }   
    
    
    return 0;
}