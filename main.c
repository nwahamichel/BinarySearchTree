#include "arbre.h"
int main(){
    int num = 0,choix1,num1,val;
    char rep;
    node*nodeListe = NULL;
    do{
        printf("==========================================================\n");
        printf("        LES ARBRES BINAIRE DE RECHERCHE \n");
        printf("                    ( ABR )\n");
        printf("==========================================================\n");
        printf("1-Cree un noeud \n");
        printf("2-Insertion d'un noeud \n");
        printf("3-Parcours prefixer \n");
        printf("4-Parcours infixer \n");
        printf("5-Parcours postfixer(sufixer) \n");
        printf("6-Recherche une valeur \n");
        printf("7-Supprimer une valeur \n");
        printf("8-Trouver la valeur minimum de l'arbre\n");
        printf("9-Supprimer tous l'arbre \n");
        printf("0-Quiter \n");
        printf("========================================================\n");

        printf("Entrer votre choix : ");
        scanf("%d",&choix1);

        //Vider le tampon
        while(getchar() != '\n');
        switch(choix1){
            case 1 :
                if(nodeListe != NULL){
                    printf("Si vous utiliser cette fonction l'arbre va disparaitre utuliser plutot le 2.\n");
                    printf("Voulez vous continue (o/n) ?\n");
                    scanf("%c",&rep);
                    while(getchar() != '\n');
                    if(rep != 'o' && rep != 'O' ){
                        break;
                    }
                }
                printf("Entrer un nombre :");
                scanf("%d",&num);
                while(getchar() != '\n');
                nodeListe = createNode(num); 
                break;
            case 2:
                printf("Entrer un nombre :");
                scanf("%d",&num);
                while(getchar() != '\n');
                nodeListe = insertNode(nodeListe,num);
                break;
            case 3:
                parcoursPrefixer(nodeListe);
                break;
            case 4:
                parcoursInfixer(nodeListe);
                break;
            case 5:
                parcoursPostfixer(nodeListe);
                break;
            case 6:
                printf("Entre la valeur que vous recherchez :");
                scanf("%d",&num);
                while(getchar() != '\n');
                num1 = searchVal(nodeListe,num);
                if(num1 != -0){
                    printf("La valeur : %d est dans l'arbre.\n",num);
                }
                else if(num1 == -0){
                    printf("La valeur chercher n'est pas dans l'arbre .\n");
                } 
                break;
            case 7:
                printf("Entrer la valeur que vous voulez supprimer :");
                scanf("%d",&val);

                while(getchar() != '\n');

                nodeListe =deleteNode(nodeListe,val);
                break;
            case 8:
                searchMin(nodeListe);
                break;
            case 9:
                freeTree(nodeListe);
                printf("Arbre vider avec succes\n");
                break;
            case 0:
                printf("Merci beaucoup .\n");
            default :
                printf("Choix non present \n");
                break;
        }
    }while(choix1 != 0);
return 0;
}