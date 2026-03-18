#include <stdio.h>
#include <stdlib.h>
int verification_1(int tabVal[], int nbVal, int x){
    int i, trouve;
    for (i<0; i<=nbVal; i++){
        if (tabVal[i]== x){
            trouve = 1;
        }else{
            trouve = 0;
        }
    }
    return trouve;
}

int main()
{
 int tab[]={10, 8, 9, 7, 4};
    const int nbVal= sizeof(tab)/sizeof(tab[0]);
    int resultat;
    resultat = verification_1(tab, nbVal, 8);
    printf("\nResultat = %d", resultat);
    return 0;
}
