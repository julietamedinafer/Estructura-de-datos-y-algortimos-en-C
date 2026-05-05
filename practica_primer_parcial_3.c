// Crear una lista con tres numeros enteros que termina con el primer valor en 0. Mostrarla.
// Generar otra lista con la suma de los tres numeros del nodo si la suma de los mismos supera a 10.
// Insertar antes de cada nodo otro nodo con la mitad de cada valor del nodo.
// Eliminar aquellos nodos cuya productoria es menor a 30.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct lista{
    int num;
    struct lista *sig;
}nodo;

typedef struct lista2{
    int n;
    struct lista2 *sig;
}nodo2;

void crear(nodo* p1){
    printf("Ingrese un numero: ");
    scanf("%d", &p1->num);
    if(p1->num!=0){
        p1->sig=(nodo*)malloc(sizeof(nodo));
        crear(p1->sig);
    }
    else{
        p1->sig=NULL;
    }
}

void mostrar(nodo* p2){
    if(p2->sig!=NULL){
        printf("%d\n", p2->num);
        mostrar(p2->sig);
    }
}

int sumar(nodo* p3, nodo2* p4){
    int suma=0;
    while(p3->sig!=NULL){
        suma+=p3->num;
        p3=p3->sig;
    }
    if(suma>10){
        p4->n=suma;
        p4->sig=(nodo2*)malloc(sizeof(nodo2));
        p4->sig=NULL;
    }
    else{
        p4=NULL;
    }
    
}

void mostrar2(nodo2 *p5){
    printf("%d\n", p5->n);
}

nodo* insertar(nodo *p6){
    nodo *aux;
    if(p6->sig!=NULL){
        aux=(nodo*)malloc(sizeof(nodo));
        aux->num= p6->num/2;
        aux->sig=p6;
        p6=aux;
    }
    return p6;
}

void insertar2(nodo *p7){
    nodo *aux;
    while(p7->sig!=NULL && p7->sig->sig!=NULL){
        aux=(nodo*)malloc(sizeof(nodo));
        aux->num=p7->sig->sig->num/2;
        aux->sig=p7->sig->sig;
        p7->sig->sig=aux;
        p7=p7->sig->sig;
    }
}

nodo* eliminar(nodo *p8){
    nodo *aux;
    while((p8->num * p8->sig->num) < 30){
        aux=p8->sig;
        free(p8);
        p8=aux;
    }
    return p8;
}

void eliminar2(nodo *p9){
    nodo *aux;
    while(p9->sig!=NULL && p9->sig->sig!=NULL){
        if((p9->sig->num * p9->sig->sig->num) < 30){
            aux=p9->sig->sig;
            free(p9->sig);
            p9->sig=aux;
            p9->sig=p9->sig;
        }
        else{
            p9=p9->sig;
        }
    }
}

int main(){
    nodo *p;
    nodo2 *q;
    p=(nodo*)malloc(sizeof(nodo));
    q=(nodo2*)malloc(sizeof(nodo2));
    crear(p);
    printf("Lista original:\n");
    mostrar(p);
    sumar(p, q);
    printf("Lista de suma:\n");
    mostrar2(q);
    free(q);
    p=insertar(p);
    insertar2(p);
    printf("Lista original modificada:\n");
    mostrar(p);
    p=eliminar(p);
    eliminar2(p);
    printf("Lista original modificada:\n");
    mostrar(p);
}