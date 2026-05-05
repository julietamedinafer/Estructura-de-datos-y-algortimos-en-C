// a)  Mostrar los elementos menores a la raíz con al menos un hijo.
// b)  Cantidad de nodos hojas impares mayores a la raíz.
// c) En base a los datos ingresados en el ejemplo dibujar el árbol resultante.

#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct arbol{
    int dato;
    struct arbol *izq;
    struct arbol *der;
}treenode;

void crear (treenode **hoja, int*);
void insertar(treenode **hoja, int elem);
void mostrar (treenode *hoja);
void menores_raiz(treenode *hoja, int raiz);
void hojas_imp(treenode *hoja, int *cont_imp, int raiz);

int main(){
    int raiz, cont_imp=0;
    printf("arboles\n");
    treenode* arbol=NULL;
    crear (&arbol, &raiz);
    printf("**************\n");
    printf("mostrar arbol\n");
    printf("***************\n");
    mostrar(arbol);
    printf("\nLos elementos menores a la raíz con al menos un hijo son: \n");
    menores_raiz(arbol, raiz);
    hojas_imp(arbol, &cont_imp, raiz);
    printf("\nCantidad de nodos hojas impares mayores a la raíz: %d\n", cont_imp);
    return 0;
}
void crear (treenode **hoja, int *raiz){
    int numero;

    printf ("ingrese numero\n"); // 50 45 90 7 48 60 120 2 84 125
    scanf ("%d",&numero);
    *raiz= numero;
    while (numero!=-1)
    {
        insertar(&(*hoja),numero);
        printf ("ingrese numero\n");
        scanf ("%d",&numero);
    }
}

void insertar (treenode **hoja,int elem){
    int numero=elem;
    if (elem==-1){
        return;
    }
    if (*hoja==NULL){
        (*hoja)=(treenode*)malloc(sizeof(treenode));
        (*hoja)->dato=elem;
        (*hoja)->der=NULL;
        (*hoja)->izq=NULL;
    }
    else{
        if (numero>(*hoja)->dato){
            insertar (&(*hoja)->der,elem);
        }
        else{
        insertar (&(*hoja)->izq,elem);
        }
    }
    return;
}

void mostrar (treenode *hoja){
    if (hoja!=NULL){
        mostrar(hoja->izq);
        printf("%d ",hoja->dato);
        mostrar(hoja->der);
    }
    return;
}
void menores_raiz(treenode *hoja, int raiz){ // Mostrar los elementos menores a la raíz con al menos un hijo.
    if(hoja!=NULL){
            menores_raiz(hoja->izq, raiz);
        if(hoja->dato<raiz && (hoja->izq!=NULL || hoja->der!=NULL)){
            printf("%d\n", hoja->dato);
        }
        menores_raiz(hoja->der, raiz);
    }
}

void hojas_imp(treenode *hoja, int *cont_imp, int raiz){ //Cantidad de nodos hojas impares mayores a la raíz.
    if(hoja!=0){
        hojas_imp(hoja->izq, cont_imp, raiz);
        if((hoja->izq==NULL && hoja->der==NULL) && hoja->dato%2!=0 && hoja->dato>raiz){
            *cont_imp=*cont_imp + 1;
        }
        hojas_imp(hoja->der, cont_imp, raiz);
    }
}


