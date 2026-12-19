#include <stdio.h>

int somme(int a,int b){
    int s=a+b;
    
return s;
}

int main (){

    int a,b;

    a=15;
    b=10;
    char sy;
    int res=0;

    printf("donner le operation ");
    scanf("%c",&sy);

    if (sy =='+')
    {
        res=somme(a,b);
    }
    
     
    printf("la resultat est %d",res);
    return 0;
}