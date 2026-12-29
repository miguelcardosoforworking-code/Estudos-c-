#include <iostream>

namespace versao1{
    int idade = 81;
}
int main(){
    int idade = 80;
    std::cout<<"Versão 1 "<<versao1::idade<<std::endl;
    std::cout<<"Versão 2 "<<idade<<std::endl;
    return 0;
}