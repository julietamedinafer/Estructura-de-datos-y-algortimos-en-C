
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct tiponodo{
    int dato;
    struct tiponodo *siguiente;
}nodo;

void mostrar(nodo aux){
    printf("%d \n", aux.dato);
}

nodo* crear_nodo(int dato){
  nodo* u;
  u = (nodo *)malloc(sizeof(nodo));
  u->dato = dato;
  u->siguiente = NULL;
  return u;
}

void apilar(nodo** p, nodo* u){
    printf("apilar_nodo\n");
    u->siguiente = *p;
    printf("%d p=%p u=%p\n", u->dato, *p, u);
    *p = u;
}

nodo desapilar(nodo** p){
    nodo* aux;
    nodo datos;
    datos=**p; 
    aux=*p; 
    *p=(*p)->siguiente;
    free(aux);
    return datos;
}
int main(){
    int i,num;
    nodo* p=NULL;
    while(num!=-1){
        apilar(&p, crear_nodo(num));
        printf("Ingrese un número:\n");
        scanf("%d", &num);
    }
    printf("\nVamos a desapilar todo\n");
    while(p!=NULL){
    mostrar(desapilar(&p));
    }
    return 0;
}
