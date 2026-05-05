// Con los conocimientos adquiridos hasta el momento se pide desarrollar un programa en C con funciones que permita:
// Ingresar números enteros y cargar un vector con los primeros 10 números positivos o hasta que se lea un cero. Si
// el vector no tiene elementos, mostrar una leyenda, caso contrario mostrarlo y realizar las siguientes operaciones;
// a) Insertar el opuesto antes de aquellos números pares menores al promedio.
// b) Ordenar el vector de mayor a menor y mostrarlo.
// c) Debe existir un menú que indique que es lo que se resuelve y muestra en cada caso

#include <stdio.h>

void cargar(int vec[]){
    int num, cont=0;
    
    printf("Ingrese un numero: ");
    scanf("%d", &num);
    
    while(num!=0){
        if(num%2== 0 && cont<10){
            vec[cont]= num;
            cont++;
        }
        printf("Ingrese un numero: ");
        scanf("%d", &num);
    }
    if(num== 0 && cont== 0){
        printf("El vector no contiene elementos\n");
    }
}

void imprimir(int arreglo[], int tamanio){
    int i;
    for(i= 0; i< tamanio; i++){
        printf("%d \t", arreglo[i]);
    }
}

void menu(){
    printf("\n A continuacion se mostrara: \n 1) Un nuevo arreglo donde los numeros menores al promedio estan antecedidos por su opuesto \n 2) El vector ordenado de mayor a menor");
}

int insertar_opuestos(int vector[], int cant_elementos){
    int i,j, suma= 0, nueva_cantidad= 0;
    float promedio= 0;
    
    for(i=0; i< 10; i++){
        suma+= vector[i];
    }
    promedio= suma/10;
            
    for(i=0; i< cant_elementos; i++){
            
        if(vector[i] <= promedio){
            for (int j = cant_elementos; j > i; j--){
                 vector[j] = vector[j-1];
            }
            vector[i] = -vector[i+1];
            cant_elementos++;
            i++;
        }
    }
    for(i=0; i< cant_elementos; i++){
        printf("%d ", vector[i]);
    }
    nueva_cantidad= cant_elementos;
    
    return nueva_cantidad;
}

void invertir(int array[], int nuevo_tam){
    int i, j, aux= 0;
    for(i=0; i< nuevo_tam; i++){
        for(j= i+1; j< nuevo_tam; j++){
            if(array[i]<array[j]){
                aux= array[i];
                array[i]=array[j];
                array[j]= aux;
            }
        }
    }
    printf("\n");
    for(i=0; i< nuevo_tam; i++){
        printf("%d ", array[i]);
    }
}

int main(){
    int i,tamano= 10, vec[tamano], resultado=0;
    cargar(vec);
    imprimir(vec, tamano);
    menu();
    printf("\n 1) \n");
    resultado= insertar_opuestos(vec, tamano);
    printf("\n 2)");
    invertir(vec, resultado);
    
    return 0;
}