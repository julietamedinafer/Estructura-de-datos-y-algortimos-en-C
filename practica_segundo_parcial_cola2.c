// Escribir una función que muestre el promedio de todos los números impares mayores a 5 que estén en la cola. 
// Si no hubiese dos elementos en la cola, mostrar una leyenda.
// Mostrar el mayor número de la cola.
// Mostrar un cartel en caso de que la cola se encuentre vacía.

#include<stdio.h>
#include<stdlib.h>

typedef struct tiponodo{
    int dato;   
    struct tiponodo *siguiente;
}nodo;

void mostrar (nodo aux, int cont_cola, int *suma, int *cont_mayores, int *mayor){
    printf("%d \n", aux.dato);
    if(cont_cola>2){
        if(aux.dato%2!=0 && aux.dato>5){
            *suma=*suma + aux.dato;
            *cont_mayores=*cont_mayores + 1;
        }
    }
    if(aux.dato>*mayor){
        *mayor=aux.dato;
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
    if(*p==NULL)
    *p = *u = q; /*porque hay uno solo*/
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
    int i,num, cont_cola=0, suma, cont_mayores=0, mayor;
    float promedio;
    nodo* p=NULL;
    nodo* u=NULL;
    printf("Ingrese un numero");
    scanf("%d",&num);
    mayor=num;
    while(num!=0){
        acolar(&p, &u, crear_nodo(num));
        cont_cola+=1;
        printf("Ingrese un numero");
        scanf("%d",&num);
    }
    printf("\nVamos a desacolar todo\n");
    while(p!=NULL){
        mostrar(desacolar(&p), cont_cola, &suma, &cont_mayores, &mayor);
    }
    printf("las posiciones van del 0 al %d\n", cont_cola - 1); //sacar
    printf("suma impares: %d\n", suma); //sacar
    printf("contador mayores: %d\n", cont_mayores); //sacar
    if(cont_cola!=0){
        if(cont_cola<2){
            printf("Hay menos de dos elementos en la cola");
        }
        else{
            if(cont_mayores!=0){
                promedio=suma/cont_mayores;
                printf("\nPromedio de los elementos impares mayores a 5: %.2f\n", promedio);
            }
            else{
                printf("\nNo hay elementos que cumplan con la condicion\n");
            }
        }
        printf("El numero mayor de la cola es %d\n", mayor);
    }
    else{
        printf("No hay elementos en la cola\n");
    }
    return 0;
}