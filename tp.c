#include <stdio.h>

int somme(int a,int b){
    int s=a+b;
    
return s;
}
int division(int a, int b) {
    if (b == 0) {
        printf("Error: division by zero\n");
        return 0;
    }
    return a / b;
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
    if (sy == '/') {
    res = division(a, b);
    }
    printf("la resultat est %d",res);
    return 0;
}