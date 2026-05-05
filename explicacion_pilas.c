// Si todos los elementos de la pila en posicion impar son multiplos de 5, mostrar su sumatoria.
// De lo contrario mostrar su promedio.

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct tiponodo{
    int dato;
    struct tiponodo *siguiente;
}nodo;

void mostrar(nodo aux, int *cont_pila, int *suma_multiplos, int *cont_mult, int *suma_posimp, int *cont_imp){
// * delante de para poder modificar los valores
    printf("%d \n", aux.dato); // el operador . se usa para acceder al valor del nodo actual
    if(*cont_pila%2!=0){  // * para trabajar con el valor de la variable (sin * modifico solo la dirección)
        *suma_posimp=*suma_posimp + aux.dato;
        *cont_imp=*cont_imp + 1;
        if(aux.dato%5==0){
            *suma_multiplos=*suma_multiplos + aux.dato;
            *cont_mult=*cont_mult + 1;
        }
        *cont_pila=*cont_pila - 1;
    }
    else{
        *cont_pila=*cont_pila - 1;
    }
}

nodo* crear_nodo(int dato){
  nodo* u;
  u = (nodo *)malloc(sizeof(nodo));
  u->dato = dato;
  u->siguiente = NULL;
  return u;
}

void apilar(nodo** p, nodo* u){ // ** doble puntero. p tiene la direc de un puntero que apunta a un nodo 
    printf("apilar_nodo\n");
    u->siguiente = *p;
    printf("%d p=%p u=%p\n", u->dato, *p, u); // %p se usa para imprimir una dirección de memoria 
    *p = u;
}

nodo desapilar(nodo** p){
    nodo* aux; // aux es un puntero a un nodo de la pila
    nodo datos; // datos es de tipo nodo
    datos=**p; 
// **p devuelve el valor del puntero apuntado por p. Este valor es la dirección de memoria del nodo que está en la parte superior de la pila
    aux=*p; //aux ahora apunta al nodo superior de la pila
    *p=(*p)->siguiente;
    free(aux);
    return datos;
}

int main(){
    int num, cont_pila=-1, suma_multiplos=0, cont_mult=0, suma_posimp=0, cont_imp=0;
    float pila=0, promedio;
    nodo* p=NULL;
    printf("Ingrese un numero \n"); //3 5 1 20 8 15 o 3 5 1 7 8 
    scanf("%d",&num);
    while(num!=-1){
        apilar(&p, crear_nodo(num));
        cont_pila+=1;
        printf("Ingrese un numero \n");
        scanf("%d",&num);
    }
    pila= cont_pila;
    printf("\nVamos a desapilar todo\n");
    while(p!=NULL){
    mostrar(desapilar(&p), &cont_pila, &suma_multiplos, &cont_mult, &suma_posimp, &cont_imp); // & para poder modificar valores
    }
    printf("las posiciones van de 0 hasta %.2f\n", pila); //sacar
    printf("Mitad pila: %.2f\n", pila/2); //sacar
    printf("cantidad multiplos: %d\n", cont_mult); //sacar
    printf("suma impares: %d\n", suma_posimp); //sacar
    printf("cantidad impares %d\n", cont_imp); //sacar
    if(cont_mult >= (pila/2)){
        printf("Todos los elementos de las posiciones impares son multiplos de 5 y su suma es igual a %d\n", suma_multiplos);
    }
    else{
        promedio=suma_posimp/cont_imp;
        printf("El promedio de los elementos de las posiciones impares es %.2f\n", promedio);
    }
    return 0;
}