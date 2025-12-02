#include <iostream>

int main()
{
	int numeros[10];
	int i;
	int n;
	for(i = 0; i <10 ;i++ ){
		std::cout<<"Digite o numero " << i+1<< ": ";
		std::cin >> numeros[i];
	}
	
	std::cout << " a posição de um número de 0 a 9: ";
	std::cin >> n;
	
	std::cout<<" esse número é: "<< numeros[n];
	return 0;
}