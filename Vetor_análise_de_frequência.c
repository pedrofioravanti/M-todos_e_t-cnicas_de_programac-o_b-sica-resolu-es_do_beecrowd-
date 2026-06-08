#include <stdio.h>
 
int main() {
/*Aqui, a ideia central será criar um vetor contador de presenças tal que, para cada participação do aluno x em um jantar, sua posição no vetor, inicialmente nula, será incrementada em 1.*/
int s [100];
int op,n,d;
int ver;

while (scanf("%d %d",&n,&d) != EOF){
    if (n==0 && d==0)
        break;

//Inicialização das posições do contador e do verificador como 0
ver = 0;
for (int l=0;l<100;l++){
    s[l] = 0;
}

//Leitura dos valores e adição deles ao vetor contador de presenças
for (int i=0;i<d;i++){
    for (int j=0;j<n;j++){
        scanf("%d",&op);
        s[j] += op;
    }
}

//Verificação de se alguma posição do contador tem número de presenças igual ao numero de eventos
for (int k=0;k<n;k++){
    if (s[k]==d){
        printf("yes\n");
        ver = 1;
        break;
}
}

if (ver==0)
    printf("no\n");

}
    return 0;
}