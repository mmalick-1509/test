#include <stdio.h>
int main (){
    int N,i,produit=1,somme,j;
     do{
        printf("Saisir un entier positif : ");
        scanf("%d",&N);
      }while(N<=0);
      for(i=1;i<=N/2;i++){
        somme=0;
        for(j=1;j<=i-1;j++){
            if(i%j==0){
                somme+=j;
              }
            }
            if(somme==i){
                produit*=i;
            }
        }
    printf("Produit = %d\n", produit);
return 0;
           }

