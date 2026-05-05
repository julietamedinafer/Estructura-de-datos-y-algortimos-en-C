

#include <stdio.h>
#include <stdlib.h>

typedef struct lista{
    int num;
    struct lista *sig;
}nodo;

void crear (nodo *pt);
void mostrar(nodo *pt);
nodo* insertar1(nodo* );
void insertar2 (nodo* );

int main(){
    nodo *prin=NULL;
    prin=(nodo*)malloc(sizeof(nodo));
    crear(prin);
    mostrar (prin);
    return 0;
}

void crear (nodo *registro){
    printf("Ingrese un numero: ");
    scanf("%d",&registro->num);
    if (registro->num==0){
        registro->sig=NULL;
    }
    else{
        registro->sig=(nodo*)malloc(sizeof(nodo));
        crear (registro->sig);
    }
    return;
}

void mostrar (nodo *registro){
    if (registro->sig !=NULL){
        printf ("%d\n",registro->num);
        mostrar (registro->sig);
    }
    return;
}

nodo* insertar1(nodo *p){
    nodo *aux;
    if(){//condicion de insercion
        aux=(nodo *)malloc(sizeof(nodo));
        aux->num=0;//valor a insertar
        aux->sig=p;
        p=aux;
    }
    return p;
}

void insertar2 (nodo *p){
    nodo *aux;
    while(p->sig!=NULL){
        if(){ //condicion de insercion
            aux=(nodo *)malloc(sizeof(nodo));
            aux->num=0;//valor a insertar
            aux->sig=p->sig;
            p->sig=aux;
        }
        p=p->sig;
    }
}
