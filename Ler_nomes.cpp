#include <iostream>
#include <string>
int main()
{
	std::string nomes[6] = {"João", "Maria", "Ana", "José", "Mateus", "Bruna"};
	int i;
	std::string pesquisa;
	int n = 0;
	std::cout<<"Esses são os nomes\n";
	for(i = 0; i <6; i++){
		std::cout<< nomes[i]<<"\n";
		
	}
	
	while(true){
		n = 0;
		std::cout<<"pesquise o nome desejado: ";
		std::cin>> pesquisa;
		std::cout<<"\npara parar digite 'fim'\n";
		
		for(i=0;i<6;i++){
			
		if(pesquisa == nomes[i]){
			std::cout<<"Seu nome é: "<<nomes[i]<<"\n";
			n = 1;
		}
		
		
		} 
		
		if(pesquisa == "fim")
		{
			std::cout<<"programa encerrado";
			return 0;
		}
		if( n == 0){
			std::cout<<"Nome não está na lista\n";
		}
	}
	return 0;
}