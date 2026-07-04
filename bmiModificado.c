#include <stdio.h>

int main(void) {
	float peso;
	float altura;
	float mc;
	
	printf("Ingrese el peso en kg: ");
	scanf("%f", &peso);
	printf("Ingrese la altura en metros: ");
	scanf("%f", &altura);
	
	mc = peso / (altura * altura);
	printf("Su indice de masa corporal es de: %.2f \n\n", mc);
	
	printf("    Indice    |  Condicion\n");
	printf("-----------------------------\n");
	printf("    <18.5     |  Bajo peso\n");
	printf(" 18.5 a 24.9  |  Normal\n");
	printf(" 25.0 a 29.9  |  Sobrepeso\n");
	printf("     >=30     |  Obesidad\n\n");
	
	printf("Usted se encuentra en la condicion: ");
	if (mc < 18.5) {
		printf("Bajo peso\n");
	}
	else if (mc >= 18.5 && mc <= 24.9) {
		printf("Normal\n");
	}
	else if (mc >= 25.0 && mc <= 29.9) {
		printf("Sobrepeso\n");
	}
	else { // mc >= 30
		printf("Obesidad\n");
	}
	
	return 0;
}

