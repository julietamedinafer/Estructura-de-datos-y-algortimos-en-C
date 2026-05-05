// Escribir una función que permita contar la cantidad de divisores en posicion par del tercer elemento ingresado a la cola.
//O sea, contar cuantos numeros de las posiciones pares dividen al tercer elemento ingresado.
// Si no hubiese tres elementos en la cola, mostrar una leyenda.

#include<stdio.h>
#include<stdlib.h>

typedef struct tiponodo{
    int dato;   
    struct tiponodo *siguiente;
}nodo;

void mostrar (nodo aux, int tercero, int cont_cola, int *cont_div, int *posicion){
    printf("posicion %d\n", *posicion);
    printf("%d \n", aux.dato);
    if(cont_cola>3 && *posicion<cont_cola){
        if(*posicion%2==0 && (tercero%aux.dato==0)){
            *cont_div=*cont_div + 1;
            printf("%d divide a %d\n", aux.dato, tercero); //sacar
        }
    }
    *posicion=*posicion + 1;
}

nodo* crear_nodo(int dato){ // nodo* xq la funcion devuelve un puntero a un nodo de la cola 
    nodo* u;
    u = (nodo *)malloc(sizeof(nodo));
    u->dato = dato;
    u->siguiente = NULL;
    return u;
}

void acolar(nodo** p,nodo** u, nodo *q){
    printf("acolar_nodo\n");
    if(*p==NULL){
        *p = *u = q; /*porque hay uno solo*/  // p y u apuntan al primer nodo de la cola  
    }
    else{
        (*u)->siguiente = q; // el nuevo nodo se inserta al final de la cola
        (*u) = q; // u ahora apunta al ultimo nodo de la cola
    }
    printf("%02d p=%p u=%p\n", q->dato, *p, *u);
}

nodo desacolar(nodo** inicio){
    nodo* aux;
    nodo datos;
    datos=**inicio; // datos guarda el valor de aquello a lo que apunta inicio y luego lo devuelve para mostrarlo
    aux=*inicio; // guarda el valor del primer nodo para luego eliminarlo
    *inicio=(*inicio)->siguiente; // avanzo al segundo nodo 
    free(aux); // libero memoria
    return datos;
}

int main(){
    int i,num, tercero=0, cont_cola=0, cont_div=0, posicion=0;
    nodo* p=NULL;
    nodo* u=NULL;
    printf("Ingrese un numero: "); // 3 4 30 9 2 12 5 o 3 1 4 5 3 8 6
    scanf("%d",&num);
    while(num!=-1){
        acolar(&p, &u, crear_nodo(num));
        cont_cola+=1;
        if(cont_cola==3){
            tercero=num;
        }
        printf("Ingrese un numero: ");
        scanf("%d",&num);
    }
    printf("\nVamos a desacolar todo\n");
    while(p!=NULL){
        mostrar(desacolar(&p), tercero, cont_cola, &cont_div, &posicion);
    }
    printf("La cola va del 0 al %d\n", cont_cola - 1); //sacar
    if(cont_cola<3){
        printf("Hay menos de 3 elementos en la cola");
    }
    else{
        printf("%d numeros dividen al tercer elemento ingresado (%d) y pertenecen a posiciones pares", cont_div, tercero);
    }
    return 0;
}
