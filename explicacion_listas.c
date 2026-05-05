// Crear y mostrar la lista con números enteros. Termina con num=-2.
// Insertar en otra lista los números impares. Mostrarla.
// Eliminar todos los valores menores al promedio de la lista original en la lista de números impares. Mostrarla

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct lista{
    int num;
    struct lista *sig;
}nodo;

typedef struct lista2{
    int imp;
    struct lista2 *sig;
}nodo2;

void crear(nodo* p1){
    printf("Ingrese un numero: ");
    scanf("%d", &p1->num);
    if(p1->num==-2){
        p1->sig=NULL;
    }
    else{
        p1->sig=(nodo*)malloc(sizeof(nodo));
        crear(p1->sig);
    }
}

void mostrar(nodo* p2){
    if(p2->sig!=NULL){ //si o si p2->sig xq sino muestra el numero de condicion de corte
        printf("%d\n", p2->num);
        mostrar(p2->sig);
    }
}

void lista_impares(nodo* p3, nodo2* p4, int *suma, int *cont){ //en suma y cont el * no es por ser puntero sino xq quiero modificar su valor
    if(p3->sig==NULL){
        p4->sig=NULL;
    }
    else{
        *suma=*suma + p3->num; //con * xq sino el valor no se modifica
        (*cont)++;
        if(p3->num%2!=0){
            p4->imp=p3->num;
            p4->sig=(nodo2*)malloc(sizeof(nodo2));
            p4=p4->sig;
        }
        lista_impares(p3->sig, p4, suma, cont);
    }
}

void mostrar2(nodo2 *p5){
    if(p5->sig!=NULL){
        printf("%d\n", p5->imp);
        mostrar2(p5->sig);
    }
}

nodo2* eliminar(nodo2 *p6, float promedio){ //de tipo nodo2 xq la lista (cabeza) que voy a modificar es de ese tipo
    nodo2 *aux; //puntero del tipo de datos que quiero manejar
    while(p6->imp<promedio){ //no necesito validar que no sea NULL xq solo modifico la cabeza y tmp estoy avanzando en la lista
        aux=p6->sig;
        free(p6);
        p6=aux;
    }
    return p6;
}

void eliminar2(nodo2 *p7, float promedio){
    nodo2 *aux;
    while(p7->sig!=NULL && p7->sig->sig!=NULL){
        if(p7->imp<promedio){
            aux=p7->sig->sig; //doble sig xq no es cabeza y para poder avanzar en el while
            free(p7->sig);
            p7->sig=aux;
        }
        else{
            p7=p7->sig; //para poder avanzar en el while
        }
    }
}

int main(){
    nodo *p;
    nodo2 *q;
    int suma=0, cont=0;
    float prom;
    p=(nodo*)malloc(sizeof(nodo));
    q=(nodo2*)malloc(sizeof(nodo2));
    crear(p);
    printf("\nLista original:\n");
    mostrar(p);
    lista_impares(p, q, &suma, &cont); //& para poder modificar los valores en la lista
    printf("cont: %d suma: %d\n", cont, suma); //sacar
    if(cont!=0){
        prom=suma/cont;
        printf("Promedio: %.2f\n", prom); //sacar
        printf("Lista impares:\n");
        mostrar2(q);
        q=eliminar(q, prom);
        eliminar2(q, prom);
        printf("Lista impares sin menores al promedio original:\n");
        mostrar2(q);
    }
}