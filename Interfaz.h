/**************************************************************************************
 * Fecha: 11/09/2025
 * Autor: Giovanny Andres Duran Renteria
 * Materia: Sistemas Operativos
 * Tema: Concurrencia
 * Objetivo: Hacer una metodología para la implementación de la multiplicación de matrices.
 * La idea principal, es construir paso a paso la implementación para hacer uso de la
 * biblioteca PTHREAD. Se implementa el Algoritmo Clásico de multiplicación de matrices, para
 * matrices cuadradas, es decir, la dimensión de filas es igual a la de columnas.
 * A continuación se describen los paso
 *  - Reserva de memoria
 *      - Creación de punteros para matrices del tipo doble
 *      - Asignación de memoria
 *      - Ingreso de argumentos de entrada (Dimensión matriz, número de hilos)
 *      - Validación argumentos de entrada
 *      - Inicializar las matrices
 *      - Imprimir las matrices
 *      - Función para inicializar las matrices
 *      - Función para imprimir las matrices
 *      - Algoritmo clásico de multiplicación matrices
 *  - Se verifica el resultado
 *      - Función para multiplicación las matrices
 *      - Declaración vector de hilos
 *      - Creación de hilos según tamaño de vector de hilos
 *      - Crear estructura de datos que encapsule los argumentos de entrada de la función MM
 * Implementación de paralelismo: resolución de la multiplicación de matrices
 *  - Se crea el vector de hilos
 *  - Se tiene pendiente la exclusión de los hilos
 *  - Se pasa a globales las matrices
 *  - Encapsular los datos para enviarlos a la función MxM
 *  - Se desencapsulan los datos dentro de la función MxM (descomprimen)
*************************************************************************************/

#ifndef __MODULO_H__
#define __MODULO_H__

#include <sys/time.h>

extern double *mA, *mB, *mC;

extern struct timeval ini, fin;
//Aqui en esa direccion donde esta ini meta un valor de tiempo es decir se toma el tiempo incial
void InicioMuestra();
//Aqui se toma e etiempo final y se presenta el tiempo en milisegundos 
void FinMuestra();
//Aqui se llena la matriz con los datos
void iniMatriz(int n, double *m1, double *m2);
//Aqui se muestra la matriz 
void imprMatrices(int n, double *matriz);
//Aqui se multiplican las matrices 
void multiMatrizClasica(double *m1, double *m2, int N);

#endif
