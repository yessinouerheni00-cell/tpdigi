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

    printf("Donner A :\n");
    scanf("%d",&a);


    printf("Donner B :\n");
    scanf("%d",&b);

    int sy;
    int res=0;

    do {
        printf("\n1. Somme\n");
        printf("2. Soustraction\n");
        printf("3. Division\n");
        printf("4. Puissance\n");
        printf("0. Quitter\n");

        printf("Donner votre choix: ");

        if (scanf("%d", &sy) != 1) {
            printf("Entree invalide\n");
            return 0;
        }

        switch(sy){
            case 1:
                res=somme(a,b);
                printf("Le resultat est %d\n",res);
                break;

            case 2:
                res=sub(a,b);
                printf("Le resultat est %d\n",res);
                break;

            case 3:
                res=division(a,b);
                if (b != 0)
                    printf("Le resultat est %d\n",res);
                break;

            case 4:
                res=power(a,b);
                printf("Le resultat est %d\n",res);
                break;

            case 0:
                printf("bye bye!\n");
                break;

            default:
                printf("Choix invalide\n");
        }

    } while(sy != 0);

    printf("Le resultat est %d",res);
    return 0;
}