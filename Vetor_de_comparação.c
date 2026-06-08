#include <stdio.h>
/*Para que se encontre os valores que mais apresentam certa propriedade em uma conjunto de entrada, uma solução é usar um vetor de comparação.*/

/*A ideia central é armazenar no vetor os valores que mais apresentam certa propriedade e, então, compará-los aos demais valores da entrada, podendo eles ser substituídos por estes caso apresentem mais a tal propriedade.*/

//Funções que configuram o vetor de comparação e ajustam como serão as substituições futuras de valores.
void vectorder (int *v,int a,int b){
    if (a>=b){
        v[0] = a;
        v[1] = b;
        v[2] = 1;
        v[3] = 2;
    }else{
        v[0] = b;
        v[1] = a;
        v[2] = 2;
        v[3] = 1;
    }
}

void subst (int *v,int a, int i){
    if (a>v[0]){
        v[1] = v[0];
        v[0] = a;
        v[3] = v[2];
        v[2] = i+1;
    }else if (a<=v[0] && a>v[1]){
        v[1] = a;
        v[3] = i+1;
    }
}

int main() {

int big [4];
int a,b,c,n;

while (scanf("%d",&n) != EOF){
if (n==0)
    break;
    
//Aplicação da função de configuração do vetor
scanf("%d %d",&a,&b);
vectorder(big,a,b);

//Aplicação da função de comparação em um laço.
for (int i=2;i<n;i++){
    scanf("%d",&c);
    subst(big,c,i);
}

printf("%d\n",big[3]);
}
    return 0;
}