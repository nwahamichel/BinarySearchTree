#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#ifndef ARBRE_H

typedef struct node{
 int val;
 struct node*left;
 struct node*right;

}node;

node*createNode(int val);
node*insertNode(node*arbre,int val);
void parcoursPrefixer(node*liste);
void parcoursInfixer(node*liste);
void parcoursPostfixer(node*liste);
int searchVal(node*liste,int val);
node *searchMin(node*racine);
node *deleteNode(node*n,int val);
void freeTree(node*n);

#define ARBRE_H
#endif