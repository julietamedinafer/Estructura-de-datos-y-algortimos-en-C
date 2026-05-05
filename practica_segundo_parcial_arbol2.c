// Escribir las funciones necesarias para calcular y luego mostrar;
// a)Calcular el promedio de las hojas pares mayores a la raíz.
// b)Calcular la sumatoria total del árbol, sin considerar la raíz, ni los nodos hoja
// c)Contar la cantidad de elementos pares que tienen un hijo.
// d)Mostrar el árbol ordenado en postorden. LISTO

#include <stdio.h>
#include <conio.h>
#include <stdlib.h>

typedef struct arbol{
    int dato;
    struct arbol *izq;
    struct arbol *der;
}treenode;

void crear(treenode **hoja, int*);
void insertar(treenode **hoja, int elem);
void mostrar(treenode *hoja);
void promediar(treenode *hoja, int raiz, int *suma, int *cont_pares);
void suma_hijos(treenode *hoja, int raiz, int *sumatoria);
void pares_con_hijos(treenode *hoja, int *cont_hijos);

int main(){
    int raiz, cont_pares=0, suma=0, sumatoria=0, cont_hijos=0;
    float promedio;
    printf("arboles\n");
    treenode* arbol=NULL;
    crear (&arbol, &raiz);
    printf("**************\n");
    printf("mostrar arbol\n");
    printf("***************\n");
    mostrar(arbol);
    promediar(arbol, raiz, &suma, &cont_pares);
    if(cont_pares!=0){
        promedio=suma/cont_pares;
        printf("\nEl promedio de las hojas pares mayores a la raiz es: %.2f\n", promedio);
    }
    else{
        printf("\nNo hay elementos pares\n");
    }
    suma_hijos(arbol, raiz, &sumatoria);
    printf("Sumatoria de los nodos hjos: %d\n", sumatoria);
    pares_con_hijos(arbol, &cont_hijos);
    printf("Cantidad de elementos pares con hijos: %d\n", cont_hijos);
    return 0;
}
void crear (treenode **hoja, int *raiz){
    int numero;

    printf ("ingrese numero\n");//52 45 100 7 48 60 120 2 84 125
    scanf ("%d",&numero);
    *raiz= numero;
    while (numero!=-1){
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
        mostrar(hoja->der);
        printf("%d ",hoja->dato);
    }
    return;
}

void promediar(treenode *hoja, int raiz, int *suma, int *cont_pares){
    if(hoja!=NULL){
        promediar(hoja->izq, raiz, suma, cont_pares);
        if(hoja->dato>raiz && (hoja->dato%2==0)){
            *suma=*suma + hoja->dato;
            *cont_pares=*cont_pares + 1;
        }
        promediar(hoja->der, raiz, suma, cont_pares);
    }
}

void suma_hijos(treenode *hoja, int raiz, int *sumatoria){
    if(hoja!=NULL){
        suma_hijos(hoja->izq, raiz, sumatoria);
        if(hoja->dato!=raiz && (hoja->izq!=NULL || hoja->der!=NULL)){
            *sumatoria=*sumatoria + hoja->dato;
        }
        suma_hijos(hoja->der, raiz, sumatoria);
    }
}

void pares_con_hijos(treenode *hoja, int *cont_hijos){
    if(hoja!=NULL){
        pares_con_hijos(hoja->izq, cont_hijos);
        if((hoja->dato%2==0) && (hoja->izq!=NULL || hoja->der!=NULL)){
            *cont_hijos=*cont_hijos + 1;
        }
        pares_con_hijos(hoja->der, cont_hijos);
    }
}