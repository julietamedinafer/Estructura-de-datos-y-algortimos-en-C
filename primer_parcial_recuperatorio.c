// - Generar un menú para poder gestionar las funciones de la lista.
// - Generar una función para CARGAR la información de los clientes.
// - Generar una función que calcule y muestre el PROMEDIO de edad de los clientes que realizan NATACION 
// - Generar una función que permita ELIMINAR un cliente. Ingresando su número de socio por teclado.
// - Generar una función que permita AGREGAR el doble del promedio de edad en la mitad de la lista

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
    if(p2!=NULL && p2->socio!=0){
        printf("\n");
        printf("Nº de socio: %d\n", p2->socio);
        printf("Apellido: %s\n", p2->apellido);
        printf("Nombre: %s\n", p2->nombre);
        printf("Tipo de cliente: %s\n", p2->tipo_cliente);
        printf("Edad: %d\n", p2->edad);
        mostrar(p2->sig);
    }
}

int promediar(nodo *p3){
    int suma=0, cont=0, promedio;
    while(p3!=NULL){
        if(strcmp(p3->tipo_cliente, "n")==0){
            suma+=p3->edad;
            cont++;
        }
        p3=p3->sig;
    }
    if(cont!=0){
        promedio=suma/cont;
        return promedio;
    }
    else{
        printf("No hay elementos para promediar\n");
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
    while(p5->sig!=NULL && p5->sig->sig!=NULL){
        if(p5->sig->socio==sacar){
            aux=p5->sig->sig;
            free(p5->sig);
            p5->sig=aux;
        }
        else{
            p5=p5->sig;
        }
    }
}

// int doble(nodo *p6){
//     int suma=0, cont=0, promedio_doble;
//     while(p6!=NULL){
//         suma+=p6->edad;
//         cont++;
//         p6=p6->sig;
//     }
//     if(cont!=0){
//         promedio=(suma/cont)*2;
//     }
// }

// void agregar(nodo *p7, int d){
//     nodo *aux;
//     int cont=0, cont2=0;
//     while(p7!=NULL){
//         cont++;
//         p7=p7->sig;
//     }
//     cont2=cont/2;
//     while(p7->sig!=NULL && p7->sig->sig!=NULL){
//         aux=(nodo*)malloc(sizeof(nodo));
//         aux->
//         aux->sig=p7->sig;
//         p7->sig=aux;
//     }
//     p7=p7->sig->sig;
// }

int main(){
    nodo *p=NULL;
    int opcion, prom, sacar, d;
    p=(nodo*)malloc(sizeof(nodo));
    opcion=menu();
    while(opcion!=0){
        if(opcion==1){
            cargar(p);
        }
        if(opcion==2){
            prom=promediar(p);
            printf("\nPromedio de edades de natacion: %d\n", prom);
        }
        if(opcion==3){
            printf("Ingrese nº de socio a eliminar: ");
            scanf("%d", &sacar);
            p=eliminar1(p, sacar);
            eliminar2(p, sacar);
        }
        // if(opcion==4){
        //     d=doble(p);
        //     agregar(p, d);
        // }
        if(opcion==5){
            mostrar(p);
        }
        opcion=menu();
    }
    printf("Fin");
}