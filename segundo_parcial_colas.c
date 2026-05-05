// Crear una cola de números enteros mayores a 10.
// a) Crear una nueva cola, que almacene solo los números pares.
// b) Realizar la sumatoria de todos los elementos desacolados que no se guardan en la nueva cola. 
// c) Mostrar la cola resultante.

#include<stdio.h>
#include<stdlib.h>

typedef struct tiponodo{
    int dato;   
    struct tiponodo *siguiente;
}nodo;

void mostrar (nodo aux, int *suma, int *nuevo_num, nodo** j, nodo** m){
    nodo* f;
    printf("%d \n", aux.dato);
    if(aux.dato%2==0){
        *nuevo_num=aux.dato;
        // f = (nodo *)malloc(sizeof(nodo));
        // f->dato = *nuevo_num;
        // f->siguiente = NULL;
        // if(*j==NULL){
        //     *j = *m = f;
        // }
        // else{
        //     (*m)->siguiente = f;
        //     (*m) = f;
        // }
    }
    else{
        *suma=*suma + aux.dato;
    }
}

nodo* crear_nodo(int dato){
    nodo* u;
    u = (nodo *)malloc(sizeof(nodo));
    u->dato = dato;
    u->siguiente = NULL;
    return u;
}

void acolar(nodo** p,nodo** u, nodo *q){
    printf("acolar_nodo\n");
    if(*p==NULL){
        *p = *u = q;
    }
    else{
        (*u)->siguiente = q;
        (*u) = q;
    }
    printf("%02d p=%p u=%p\n", q->dato, *p, *u);
}

nodo desacolar(nodo** inicio){
    nodo* aux;
    nodo datos;
    datos=**inicio;
    aux=*inicio;
    *inicio=(*inicio)->siguiente;
    free(aux);
    return datos;
}

int main(){
    int num, nuevo_num, suma;
    nodo* p=NULL;
    nodo* u=NULL;
    nodo* j=NULL;
    nodo* m=NULL;
    printf("Ingrese un numero mayor a 10: ");
    scanf("%d",&num);
    while(num<=10 && num!=-1){
        printf("Error. Ingrese un numero mayor a 10: ");
        scanf("%d",&num);
    }
    while(num!=-1){
        acolar(&p, &u, crear_nodo(num));
        printf("Ingrese un numero mayor a 10: ");
        scanf("%d",&num);
        while(num<=10 && num!=-1){
            printf("Error. Ingrese un numero mayor a 10: ");
            scanf("%d",&num);
        }
    }
    printf("\nVamos a desacolar todo\n");
    while(p!=NULL){
        mostrar(desacolar(&p), &suma, &nuevo_num, &j, &p);
    }
    printf("Suma de los elementos impares: %d\n", suma);
    return 0;
}