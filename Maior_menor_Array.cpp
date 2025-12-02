#include <iostream>

int main()
{
	int numeros [] = {21,12,34,42,56,67,78,98};
	int i;
	int maior = numeros[0];
	int menor = numeros[0];
	for(i = 0; i < 8; i++){
			if( numeros[i] > maior){
				maior = numeros[i];
			}
			
			if(numeros[i] < menor){
				menor = numeros[i];
				
			}
		
	}		
	
	std::cout << "Maior: "<< maior<<" ";
	std::cout << "Menor: "<< menor;
	return 0;
}