// La sumatoria de todos los elementos de posiciones impares que sean mayores al segundo elemento de la pila.
// Si no hay elementos que cumplan la condición mostrar la leyenda: "No hay elementos que cumplan la condición"

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct tiponodo{
    int dato;
    struct tiponodo *siguiente;
}nodo;

void mostrar(nodo aux, int cont_pila, int segundo, int *suma, int *posicion){
    printf("posicion %d\n", *posicion);
    printf("%d \n", aux.dato);
    if(*posicion%2!=0 && aux.dato>segundo){
        *suma=*suma + aux.dato;
    }
    *posicion=*posicion - 1;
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
    int i,num, segundo, cont_pila=0, suma, posicion;
    nodo* p=NULL;
    printf("Ingrese un numero \n"); //1 3 2 5 9 1 7 8 8 (9 elementos)
    scanf("%d",&num);
    while(num!=-1){
        apilar(&p, crear_nodo(num));
        cont_pila+=1;
        if(cont_pila==2){
            segundo=num;
        }
        printf("Ingrese un numero \n");
        scanf("%d",&num);
    }
    posicion=cont_pila - 1;
    printf("\nVamos a desapilar todo\n");
    while(p!=NULL){
    mostrar(desapilar(&p), cont_pila, segundo, &suma, &posicion);
    }
    printf("las posisiones van del 0 al %d\n", cont_pila - 1); //sacar
    if(suma!=0){
        printf("Suma de los elementos mayores al segundo elemento (%d) que pertenecen a una posicion impar: %d\n", segundo, suma);
    }
    else{
        printf("No hay elementos que cumplan con la condicion");
    }
    return 0;
}
