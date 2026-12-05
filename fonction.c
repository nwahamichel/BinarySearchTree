#include "arbre.h"

//creation de la racine
node*createNode(int val){
    node*newNode = (node*)malloc(sizeof(node));//allocation d'espace
    if(newNode == NULL){
        printf("Allocation echouer !\n");
        exit(EXIT_FAILURE);
    }
    newNode->val = val;
    newNode->left = NULL;
    newNode->right = NULL;
    printf("Node created with success (: \n");
    return newNode;
}

node*insertNode(node*arbre,int val){
    if(arbre == NULL){
        return createNode(val);
    }
    if(arbre->val <= val){
        arbre->right = insertNode(arbre->right,val);
    }
    else if(arbre->val > val){
        arbre->left = insertNode(arbre->left,val);
    }
    return arbre;
}

//parcour prefixer
void parcoursPrefixer(node*liste){
    if(liste == NULL){
      return;
    }
    printf("%d",liste->val);
    printf("\n");
    parcoursPrefixer(liste->left);    
    parcoursPrefixer(liste->right);
    return;
}

//parcours infixer
void parcoursInfixer(node*liste){
    if(liste == NULL){
      return ;
    }
    parcoursInfixer(liste->left);
    printf("%d",liste->val);
    printf("\n");
    parcoursInfixer(liste->right);
    return;
}

//parcours postfixer
void parcoursPostfixer(node*liste){
    if(liste == NULL){
      return;
    }
    parcoursPostfixer(liste->left);
    parcoursPostfixer(liste->right);
}

//Rechercher une valeur dans l'arbre
int searchVal(node*liste,int val){
    node*temp = liste;
    int num;
    if(liste == NULL){
        return -0;
    }
    if(temp->val < val){
       num = searchVal(temp->right,val);
    }
    else if(temp->val > val){
        num = searchVal(temp->left,val);
    }
    return num;
}

//search for the smallest node in the tree
node *searchMin(node*racine){
    node*run =racine;
    if(run == NULL){
        return racine;
    }
    while(run != NULL && run->left != NULL){
        run=run->left;
    }
    return racine;
}

//deleting a value in the tree
node *deleteNode(node*n,int val){
    if(n==NULL){
        return n;
    }
    if(val < n->val){
        n->left=deleteNode(n->left,val);
    }else if(val > n->val){
        n->right=deleteNode(n->right,val);
    }else{
        //case 1 : If the node has 1 child 
        if(n->left== NULL){
            node*tmp=n->right;
            free(n);
            return tmp;
        }else if(n->right==NULL){
            node*tmp=n->left;
            free(n);
            return tmp;
        }

        //case 2: If the node has 2 children
        node*tmp=searchMin(n->right);

        //Copie the value of the succesor
        n->val=tmp->val;

        //delete the node(succesor)
        n->right=deleteNode(n->right,tmp->val);
    }
    return n;
}

//Free tree
void freeTree(node*n){
    if(n!=NULL){
        freeTree(n->left);
        freeTree(n->right);
        free(n);
    }
}