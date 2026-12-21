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

int sub(int a,int b){
    int s=a-b;

return s;
}

int power(int a,int b){
    int s=1;
    for (int i=0;i<b;i++){
        s=s*a;
    }

return s;
}

int main (){

    int a,b;

    a=5;
    b=3;
    int sy;
    int res=0;

    printf("1. Somme\n");
    printf("2. Soustraction\n");
    printf("3. Division\n");
    printf("4. Puissance\n");

    printf("Donner votre choix: ");
    scanf("%d",&sy);

    switch(sy){
        case 1:
            res=somme(a,b);
            break;

        case 2:
            res=sub(a,b);
            break;

        case 3:
            res=division(a,b);
            break;

        case 4:
            res=power(a,b);
            break;

        default:
            printf("choix invalide");
            return 0;
    }

    printf("Le resultat est %d",res);
    return 0;
}