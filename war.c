#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Territorio {
char nome[50];
char cordoexercito[50];
int numerodetropas;
};

int main(){
    printf("Bem vindo ao War\n");

struct Territorio territorios[5];
int totalterritorios = 0;

do{
printf("-----------------------------\n");

printf("digite o nome do exercito: ");
fgets(territorios[totalterritorios].nome,50,stdin);

printf("digite o nome do cor do exercito: ");
fgets(territorios[totalterritorios].cordoexercito,50,stdin);
    
 printf("digite o numero de tropas: ");   
scanf("%d", &territorios[totalterritorios].numerodetropas);
getchar();
    totalterritorios++;
    

} while (totalterritorios < 5);
if (totalterritorios == 0) {
printf("nenhum territorio cadastrado ainda.\n");
} else {
for (int i =0; i <totalterritorios; i ++) {
printf("------------------------------\n");
printf("nome: %s", territorios[i].nome);
printf("cordoexercito: %s", territorios[i].cordoexercito);
printf("numerodetropas: %d\n", territorios[i].numerodetropas);
}
}
return 0;
    }
 
