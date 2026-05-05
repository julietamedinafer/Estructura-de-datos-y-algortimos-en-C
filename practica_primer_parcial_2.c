// a) Crear y mostrar la lista. Termina con num=1000.
// b) Generar otra lista con aquellos números múltiplos de 3. Mostrarla.
// c) Si la suma de nodos consecutivos de la lista original es mayor a 20 agregar adelante del primer nodo (que se suma) un nodo con num=0.
// d) Si la suma de nodos consecutivos es menor a 10 eliminar el segundo nodo que se suma.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct lista{
    int num;
    struct lista *sig;
}nodo;

typedef struct lista2{
    int n;
    struct lista2 *sig;
}nodo2;

void crear(nodo* p1){
    printf("Ingresar un numero: ");
    scanf("%d", &p1->num);
    if(p1->num==1000){
        p1->sig=NULL;
    }
    else{
        p1->sig=(nodo*)malloc(sizeof(nodo));
        crear(p1->sig);
    }
}

void mostrar(nodo* p2){
    if(p2->sig!=NULL){
        printf("%d\n", p2->num);
        mostrar(p2->sig);
    }
}

void lista_multiplos(nodo* p3, nodo2* p4){
    while(p3->sig!=NULL){
        if(p3->num%3==0){
            p4->n=p3->num;
            p4->sig=(nodo2*)malloc(sizeof(nodo2));
            p4=p4->sig;
        }
        p3=p3->sig;
    }
    p4->sig=NULL;
}

void mostrar2(nodo2* p5){
    if(p5->sig!=NULL){
        printf("%d\n", p5->n);
        mostrar2(p5->sig);
    }
}

nodo* insertar(nodo* p6){
    nodo *aux;
    if((p6->num + p6->sig->num) > 20){
        aux=(nodo*)malloc(sizeof(nodo)); //necesito espacio en memoria para poder manipularlo
        aux->num=0;
        aux->sig=p6;
        p6=aux; //p6 vuelve a ser cabeza
    }
    return p6;
}

void insertar2(nodo* p7){
    nodo *aux;
    while(p7->sig!=NULL && p7->sig->sig!=NULL){ //saltea a p7 solo xq aca no se modifica la cabeza
        if((p7->num + p7->sig->num) > 20){
            aux=(nodo*)malloc(sizeof(nodo));
            aux->num=0;
            aux->sig=p7->sig;
            p7->sig=aux;
        }
        p7=p7->sig->sig;
    }
}

void eliminar(nodo* p8){
    nodo *aux;
    while(p8->sig!=NULL && p8->sig->sig!=NULL){
        if((p8->num + p8->sig->num) < 10 ){
            aux=p8->sig->sig;
            free(p8->sig);
            p8->sig=aux;
        }
        else{
            p8=p8->sig;
        }
    }
}

int main(){
    nodo *p;
    nodo2 *q;
    p=(nodo*)malloc(sizeof(nodo));
    q=(nodo2*)malloc(sizeof(nodo2));
    crear(p);
    printf("\nLista original:\n");
    mostrar(p);
    lista_multiplos(p, q);
    printf("Lista con multiplos de 3:\n");
    mostrar2(q);
    // p=insertar(p);
    insertar2(p=insertar(p)); //supongo que se puede y ahorrar una linea
    printf("Lista original modificada:\n");
    mostrar(p);
    printf("Lista original nuevamente modificada:\n");
    eliminar(p);
    mostrar(p);
}
