#include <stdio.h>
#include <stdlib.h>

int main()
{

    //exercice 9
    /*float taille = 0;
    int poids = 0;
    float imc = 0;

    printf("donne moi ton poids en kg: ");                         //demande le poids a l utilisateur
    scanf("%d", &poids);                                          // le "&poids" sert a stocker la valeur saisie dans poid
    if(poids < 0 || poids > 500) {
        printf("ERREUR : poids invalide\n");
        while(poids< 0 || poids > 500) {                        // le whil sert a fair une boucle
            printf("donne moi ton poids en kg: ");
            scanf("%d", &poids);
        }
    }

    printf("donne moi ta taille en metres: ");
    scanf("%f", &taille);
    if(poids < 0 || taille > 3) {                               // pour crée une marge et si c superieur a 3 ou inferieur a 0
        printf("ERREUR : taille invalide\n");                  //il affiche un code erreur
        return 33;                                            // return xx;  le return sert a arreter le programme apres le message d erreur
    }

    imc = poids / (taille * taille);

    if(imc< 16.5) {
        printf("denutrition\n");
    } else if(imc < 18.5) {
        printf("maigreur\n");
    } else if(imc< 25) {
        printf("corpulence normale\n");
    } else if(imc< 30) {
        printf("surpoids\n");
    } else if(imc< 35) {
        printf("obesite modere\n");
    } else if(imc< 40) {
        printf("OBESITE SEVERE\n");
    } else {                  // ici c juste else car c la dernier condition
        printf("obesite morbide");
    }  */

    //afficher 10 fois hello world
 /*   int i = 0;
    while(i <10) {
        printf("Hello World While!\n");
        i = i + 1;
    }

    for(int j = 0; j < 10; j++) {
        printf("Hello World For!\n");
    }  */
//exercie 2 et 3 tp2
    /*int nombre=0;
    printf("donne moi ton nombre");
    scanf("%d",&nombre);
    for (int k=0; k<nombre;k++){
        printf("%d\n",k);
    }
    printf("%d",nombre);

    printf("donne moi ton nombre");
    scanf("%d",&nombre);
    for (int k=0; k>=nombre;k--){
        printf("%d\n",k);
    }
    printf("%d",nombre); */

/* exercice 4
    int nombre=0;
    printf("donne moi ton nombre");
    scanf("%d",&nombre);
    for (int k=0; k<nombre;k+=3){
        printf("%d\n",k);
    }
    printf("%d",nombre);  */

    // exercice 5

 /*   int nombre=0;
    printf("donne moi ton nombre");
    scanf("%d", &nombre);

    int pas=0;
    printf("donne moi le pas de comptage");
    scanf("%d", &pas);

    for (int k=0; k<nombre;k+=pas){
        printf("%d\n",k);
    }
    printf("%d",nombre);
    */

    //exercice 8*
    float note1=0;
    printf("donne moi la note 1\n");
    scanf("%f", &note1);
    float note2=0;
    printf("donne moi la note 2\n");
    scanf("%f", &note2);
    float note3=0;
    printf("donne moi la note 3\n");
    scanf("%f", &note3);
    float resultat=0;
    resultat = (note1 + note2 +note3)/3;
    printf("%f", resultat) ;


//exercice 10:

    int nombre=0;
    printf("donne moi un nombre \n");
    scanf("%d", &nombre);
    int resultat



    return 0;
}
