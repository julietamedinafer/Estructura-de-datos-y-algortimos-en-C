// - Generar un menú para poder gestionar las funciones de la lista.
// - Generar una función para CARGAR (socio!=0) la información de los clientes (nº de socio, nombre, apellido, edad, natacion/musculacion).
// - Generar una función que calcule y muestre el PROMEDIO de edad de los clientes que realizan NATACION. 
// - Generar una función que permita ELIMINAR un cliente. Ingresando su número de socio por teclado.
// - Generar una función que permita AGREGAR el doble del promedio de edad en la mitad de la lista.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct lista{
    int socio;
    char apellido[50];
    char nombre[50];
    char tipo_cliente[20];
    int edad;
    struct lista *sig;
}nodo;

int menu(){
    int eleccion;
    printf("\n0)Salir\n1)Cargar datos\n2)Promedio edades de natacion\n3)Eliminar cliente\n4)Agregar doble del promedio\n5)Mostrar\nElija una opcion: ");
    scanf("%d", &eleccion);
    return eleccion;
}

void cargar(nodo *p1){
    printf("Ingrese nº de socio: ");
    scanf("%d", &p1->socio);
    if(p1->socio!=0){
        printf("Ingrese apellido: ");
        scanf("%s", p1->apellido);
        printf("Ingrese nombre: ");
        scanf("%s", p1->nombre);
        printf("Ingrese tipo de cliente: n)Natacion o m)Musculacion: ");
        scanf("%s", p1->tipo_cliente);
        printf("Ingrese edad: ");
        scanf("%d", &p1->edad);
        p1->sig=(nodo*)malloc(sizeof(nodo));
        cargar(p1->sig);
    }
    else{
        p1->sig=NULL;
    }
}

void mostrar(nodo *p2){
    if(p2->sig!=NULL){
        printf("\n");
        printf("Nº de socio: %d\n", p2->socio);
        printf("Apellido: %s\n", p2->apellido);
        printf("Nombre: %s\n", p2->nombre);
        printf("Tipo de cliente: %s\n", p2->tipo_cliente);
        printf("Edad: %d\n", p2->edad);
        mostrar(p2->sig);
    }
}

void promediar(nodo *p3){
    int suma=0, cont=0;
    float prom;
    while(p3->sig!=NULL){
        if(strcmp(p3->tipo_cliente, "n")==0){
            cont++;
            suma+=p3->edad;
        }
        p3=p3->sig;
    }
    if(cont==0){
        printf("No hay elementos para promediar\n");
    }
    else{
        prom=suma/cont;
        printf("El promedio de edades de natacion es: %.2f\n", prom);
    }
}

nodo* eliminar1(nodo *p4, int sacar){
    nodo *aux;
    if(p4->socio==sacar){
        aux=p4->sig;
        free(p4);
        p4=aux;
    }
    return p4;
}

void eliminar2(nodo *p5, int sacar){
    nodo *aux;
    while(p5->sig!=NULL){
        if(p5->sig->socio==sacar){
        aux=p5->sig->sig;
        free(p5->sig);
        p5->sig=aux;
        }
        p5=p5->sig;
    }
 
}

void agregar(nodo *p6){
    nodo *aux;
    nodo *q;
    int suma=0, cont=0, mitad;
    float promedio;
    q=p6
    while(p6->sig!=NULL){
        cont++;
        suma+=p6->edad;
        p6=p6->sig;
    }
    if(cont==0){
        printf("No es posible calcular el promedio\n");
    }
    else{
        promedio=(suma/cont)*2;
        mitad=cont/2;
        p6=q;
        while(p6->sig!=NULL){
            if(cont==mitad){
            aux=(nodo*)malloc(sizeof(nodo));
            aux->socio=promedio;
            aux->sig=p6->sig;
            p6->sig=aux;
            }
            p6=p6->sig;
            cont--;
        }
    }
}

int main(){
    nodo *p=NULL;
    int opcion, sacar;
    p=(nodo*)malloc(sizeof(nodo));
    opcion=menu();
    while(opcion!=0){
        if(opcion==1){
            cargar(p);
        }
        if(opcion==2){
            promediar(p);
        }
        if(opcion==3){
            printf("Ingrese nº de socio a eliminar: ");
            scanf("%d", &sacar);
            p=eliminar1(p, sacar);
            eliminar2(p, sacar);
        }
        if(opcion==4){
            agregar(p);
        }
        if(opcion==5){
            mostrar(p);
        }
        opcion=menu();
    }
    printf("Fin");
}
