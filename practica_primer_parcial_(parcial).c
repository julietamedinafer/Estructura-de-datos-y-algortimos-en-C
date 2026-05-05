//Pedir los siguientes datos: Legajo, nombre, apellido, antiguedad, sueldo
//Generar una lista simplemente enlazada con los datos ingresados
//La carga termina con cero en el legajo
//Mostrar la lista de empleados y luego:
//1-Generar una lista con los empleados que llevan mas de 10 años en la empresa e incrementar su sueldo en un 15%
//2-Generar una nueva lista con los sueldos de cada empleado, recorra la misma recursivamente y muestre el monto total que la empresa debe 
//pagar en sueldos
//3-Eliminar de la lista original a aquellos empleados que tienen un sueldo superior a 500.000 y generar con ellos una nueva lista
//4-Insertar antes de cada nodo de aquellos empleados que tienen mas de 30 años de antiguedad en la lista original un nodo incrementando
//su sueldo en un 50%

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct lista{ 
    int legajo;
    char nombre[50];
    char apellido[50];
    int nuevo_sueldo;
    int antiguedad;
    int sueldo;
    struct lista *sig;
}nodo;

typedef struct lista2{
    char empleado[50];
    float num;
    struct lista2 *sig2;
}nodo2;

void cargar(nodo *p1){
    printf("Ingrese legajo: ");
    scanf("%d", &p1->legajo);
    if(p1->legajo==0){
        p1->sig=NULL;
    }
    else{
        printf("Ingrese nombre: ");
        scanf("%s", p1->nombre);
        printf("Ingrese apellido: ");
        scanf("%s", p1->apellido);
        printf("Ingrese años de antiguedad: ");
        scanf("%d", &p1->antiguedad);
        printf("Ingrese su sueldo: ");
        scanf("%d", &p1->sueldo);
        p1->sig=(nodo*)malloc(sizeof(nodo));
        cargar(p1->sig);
    }
}

void mostrar(nodo *p2){
    if(p2!=NULL && p2->legajo!=0){
        printf("\n");
        printf("Legajo: %d\n", p2->legajo);
        printf("Nombre: %s\n", p2->nombre);
        printf("Apellido: %s\n", p2->apellido);
        printf("Años de antiguedad: %d\n", p2->antiguedad);
        printf("Sueldo: %d\n", p2->sueldo);
        mostrar(p2->sig);
    }
}

void lista_empleados10(nodo *p3, nodo2 *p4){
    while(p3!=NULL){
        if(p3->antiguedad > 10){
            strcpy(p4->empleado, p3->apellido);
            p4->num=p3->sueldo * 1.15;
            p4->sig2=(nodo2*)malloc(sizeof(nodo2));
            p4=p4->sig2;
        }
        p3=p3->sig;
    }
    p4->sig2=NULL;
}

void mostrar2(nodo2 *p5){
    while(p5!=NULL && p5->num!=0){
        printf("Empleado: %s Sueldo: %.2f\n", p5->empleado, p5->num);
        p5=p5->sig2;
    }
}

void lista_sueldos(nodo *p6, nodo2 *p7){
    while(p6!=NULL){
        p7->num=p6->sueldo;
        p7->sig2=(nodo2*)malloc(sizeof(nodo2));
        p7=p7->sig2;
        p6=p6->sig;
    }
    p7->sig2=NULL;
}

void total_sueldos(nodo2 *p8, int *total){
    nodo2 *aux;
    if(p8!=NULL){
        *total=*total + p8->num;
        total_sueldos(p8->sig2, total);
    }
}

void lista_mayores500(nodo *p9, nodo2 *p10){
    while(p9!=NULL){
        if(p9->sueldo>500){
            strcpy(p10->empleado, p9->apellido);
            p10->num=p9->sueldo;
            p10->sig2=(nodo2*)malloc(sizeof(nodo2));
            p10=p10->sig2;
            p9=p9->sig;
        }
        else{
            p9=p9->sig;
        }
    }
}

nodo* eliminar(nodo *p11){
    nodo *aux;
    if(p11->sueldo>500){
        aux=p11->sig;
        free(p11);
        p11=aux;
    }
    return p11;
} 

void eliminar2(nodo *p12){
    nodo *aux;
    while(p12->sig!=NULL && p12->sig->sig!=NULL){
        if(p12->sig->sueldo>500){
            aux=p12->sig->sig;
            free(p12->sig);
            p12->sig=aux;
        }
        else{
            p12=p12->sig;
        }
    }
}

nodo *insertar(nodo *p13){
    nodo *aux;
    if(p13->antiguedad>30){
        aux=(nodo*)malloc(sizeof(nodo));
        aux->nuevo_sueldo=p13->sueldo * 1.50;
        aux->sig=p13;
        p13=aux;
    }
    return p13;
}

void insertar2(nodo *p14){
    nodo *aux;
    while(p14->sig!=NULL && p14->sig->sig!=NULL){
        if(p14->sig->antiguedad>30){
            aux=(nodo*)malloc(sizeof(nodo));
            aux->nuevo_sueldo=p14->sueldo * 1.50;
            aux->sig=p14->sig;
            p14->sig=aux;
        }
        p14=p14->sig->sig;
    }
}

void mostrar3(nodo *p15){ //modificar, esta mal 
    if(p15!=NULL && p15->legajo!=0){
        printf("\n");
        printf("Legajo: %d\n", p15->legajo);
        printf("Nombre: %s\n", p15->nombre);
        printf("Apellido: %s\n", p15->apellido);
        if(p15->nuevo_sueldo!=0){
            printf("Nuevo sueldo: %d\n", p15->nuevo_sueldo);
            printf("Años de antiguedad: %d\n", p15->antiguedad);
            printf("Sueldo anterior: %d\n", p15->sueldo);
        }
        else{
            printf("Años de antiguedad: %d\n", p15->antiguedad);
            printf("Sueldo anterior: %d\n", p15->sueldo);
        }
        mostrar(p15->sig);
    }
}

int main(){
    nodo *p;
    nodo2 *punt;
    int total=0;
    p=(nodo*)malloc(sizeof(nodo));
    punt=(nodo2*)malloc(sizeof(nodo2));
    cargar(p);
    printf("\nLista original:\n");
    mostrar(p);
    lista_empleados10(p, punt);
    printf("\nEmpleados con mas de 10 años de antiguedad:\n\n");
    mostrar2(punt);
    free(punt);
    punt=(nodo2*)malloc(sizeof(nodo2)); //si no vuelvo a crear espacio pierdo el primer valor
    lista_sueldos(p, punt);
    total_sueldos(punt, &total);
    printf("\nTotal sueldos a pagar: %d\n", total);
    free(punt);
    punt=(nodo2*)malloc(sizeof(nodo2));
    lista_mayores500(p, punt);
    p=eliminar(p);
    eliminar2(p);
    printf("\nLista original modificada(con sueldos menores a 500):\n");
    mostrar(p);
    printf("\nEmpleados con sueldo mayor a 500:\n");
    mostrar2(punt);
    free(punt);
    p=insertar(p);
    insertar2(p);
    printf("\nLista nuevamente modificada(+30 antiguedad):\n");
    mostrar3(p);
}