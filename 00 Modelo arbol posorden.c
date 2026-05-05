#include <stdio.h>
#include <stdlib.h>

typedef struct arbol{
    int dato;
    struct arbol *izq;
    struct arbol *der;
}treenode;

void crear(treenode **hoja,int *raiz);
void insertar(treenode **hoja, int elem);
void mostrar(treenode *hoja);

int main(){
    int raiz;
    printf("arboles\n");
    treenode* arbol=NULL;
    crear(&arbol,&raiz);
    printf("**************\n");
    printf("mostrar arbol\n");
    printf("***************\n");
    mostrar(arbol);
    return 0;
}

void crear(treenode **hoja,int *raiz){
    int numero;
    printf("ingrese numero\n");
    scanf("%d",&numero);
    *raiz=numero;
    while(numero!=-1){
        insertar(&(*hoja),numero);
        printf("ingrese numero\n");
        scanf("%d",&numero);
    }
}

void insertar(treenode **hoja,int elem){
    int numero=elem;
    if(elem==-1){
        return;
    }
    if(*hoja==NULL){ // creo la hoja vacia
        (*hoja)=(treenode*)malloc(sizeof(treenode));
        (*hoja)->dato=elem;
        (*hoja)->der=NULL;
        (*hoja)->izq=NULL;
    }
    else{
        if(numero>(*hoja)->dato){
            insertar(&(*hoja)->der,elem);
        }
        else{
            insertar(&(*hoja)->izq,elem);
        }
    }
    return;
}

void mostrar (treenode *hoja){ //posorden
    if(hoja!=NULL){
        mostrar(hoja->izq);
        mostrar(hoja->der);
        printf("%d ",hoja->dato);
    }
    return;
}

