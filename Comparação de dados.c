#include <stdio.h>
/*Devemos analisar a relação, termo a termo, de dois conjuntos de dados simultâneos, e, naturalmete, uma excelente forma de
armazená-los e expressar comparações se dá mediante vetores*/
int main() {

int obs [53];
char jumps [53];

int c=0;

//Estruturas leitoras dos valores gerais
int n,n1;
scanf("%d",&n);

for (int i=0;i<n;i++){
scanf("%d",&n1);

//Preenchimento dos dois vetores
for (int j=0;j<n1;j++){
    scanf("%d",&obs[j]);
}
    scanf("%s",jumps);
    getchar();

//Analise dos casos favoráveis (comparação dos conjuntos de dados/vetores)
for (int l=0;l<n1;l++){
    if ((jumps[l]=='J' && obs[l]>2) || (jumps[l]=='S' && obs[l]<3))
        c++;
}

//Escrita dos resultados e reinicialização da contadora de casos favoráveis
printf("%d\n",c);
c=0;
}
    return 0;
}