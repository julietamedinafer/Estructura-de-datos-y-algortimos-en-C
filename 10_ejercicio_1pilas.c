// 1) La cantidad de números múltiplos de 3.
// 2) El promedio de aquellos números divisores de 4.
// 3) La sumatoria de aquellos números múltiplos del primer elemento ingresado a la pila.
// 4) El número máximo y su posición en la pila.
// 5) El número mínimo y su posición en la pila.
// 6) Ingresar un numero por teclado y calcular la cantidad de veces que está en la pila.Si no está, mostrar una leyenda

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct nodo{
    int numero;
    struct nodo *sig;
};

struct nodo *superior=NULL;

void cargar(float numero){
    struct nodo *nuevoNodo = malloc(sizeof(struct nodo));
    nuevoNodo->numero = numero;
    nuevoNodo->sig = superior;
    superior = nuevoNodo;
}

int multiplos3(){
    int contador=0;
    if(superior==NULL){
        return contador;
    }
    struct nodo *temporal=superior;
    while(temporal!=NULL){
        if(temporal->numero%3==0){
            contador++;
        }
        temporal=temporal->sig;
    }
    return contador;
}

float promediar(){
    float suma=0, contador=0, promedio;
    struct nodo *temporal=superior;
    while(temporal!=NULL){
        if(4%temporal->numero==0){
            contador ++;
            suma+= temporal->numero;
        }
        temporal=temporal->sig;
    }
    promedio=suma/contador;
    return promedio;
}

int sumatoria(){
    int suma=0, sup;
    struct nodo *temporal=superior;
    sup=temporal->numero;
    temporal=temporal->sig;
    while(temporal!=NULL){
        if(temporal->numero%sup==0){
            suma+=temporal->numero;
        }
        temporal=temporal->sig;
    }
    return suma;
}

void imprimir(){
    struct nodo *temporal=superior;
    while(temporal!= NULL){
        printf("%d\n", temporal->numero);
        temporal=temporal->sig;
    }
}

int main(){
    float numero;
    int eleccion;
    do{
        printf("Elija una opcion:\n1)Cargar numero\n2)Cantidad multiplos de 3\n3)Promedio de los divisores de 4\n4)Sumatoria multiplos del primer elemento\n5)Maximo y su posicion\n6)Minimo y su posicion\n7)Buscar numero en la pila\n8)Imprimir\n-1)Salir\n");
        scanf("%d", &eleccion);
        switch(eleccion){
            case 1:
            printf("Ingrese un numero: ");
            scanf("%f", &numero);
            cargar(numero);
            break;
            case 2:
            printf("Cantidad de multiplos de 3: %d\n", multiplos3());
            break;
            case 3:
            printf("El promedio de los divisores de 4 es: %.2f\n", promediar());
            break;
            case 4:
            printf("La sumatoria de los multiplos del primer elemento es: %d\n", sumatoria());
            break;
            // case 5:
            // maximo();
            // break;
            // case 6:
            // minimo();
            // break;
            // case 7:
            // buscar_num();
            // break;
            case 8: 
            printf("Pila:\n");
            imprimir();
            break;
        }
    }while(eleccion!=-1);
}