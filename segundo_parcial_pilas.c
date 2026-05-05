// Solicitar al usuario un numero entero mayor a 0 y menor a 50. ( VALIDAR DICHO INGRESO) 
// Escribir una función que muestre:
// Cuantos elementos de la pila son mayores al número ingresado.

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct tiponodo{
    int dato;
    struct tiponodo *siguiente;
}nodo;

void mostrar(nodo aux, int entero, int *cont_mayores){
    printf("%d \n", aux.dato);
    if(aux.dato>entero){
        *cont_mayores=*cont_mayores + 1;
    }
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
    int i,num, entero, cont_mayores=0;
    nodo* p=NULL;
    printf("Ingrese un numero \n"); 
    scanf("%d",&num);
    while(num!=-1){
        apilar(&p, crear_nodo(num));
        printf("Ingrese un numero \n");
        scanf("%d",&num);
    }
    printf("Ingrese un numero entero entre '0' y '50': ");
    scanf("%d", &entero);
    while(entero<0 || entero>50){
        printf("Error. No cumple con lo pedido. Ingrese un numero entero entre '0' y '50': ");
        scanf("%d", &entero);
    }
    printf("\nVamos a desapilar todo\n");
    while(p!=NULL){
    mostrar(desapilar(&p), entero, &cont_mayores);
    }
    printf("Cantidad de elementos mayores al numero ingresado(%d): %d\n",entero, cont_mayores);
    return 0;
}
