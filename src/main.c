/*****************************************************************************
 * Laboratorio 5 - Patrón Estrategia
 *
 * Electrónica IV
 * Facultad de Ciencias Exactas y Tecnología
 * Universidad Nacional de Tucumán
 *
 * Autor: Alejandro Romero
 *****************************************************************************/

/** @file main.c
 ** @brief Programa de prueba para una calculadora basada en el patrón
 ** estrategia.
 **/

/* === Headers files inclusions =========================================== */

#include "calculadora.h"
#include <stdio.h>

/* === Macros definitions ================================================= */

/* === Private data type declarations ===================================== */

/* === Private function declarations ====================================== */

/* === Private variable definitions ======================================= */

/* === Public variable definitions ======================================== */

/* === Private function implementation ==================================== */

/* === Public function implementation ===================================== */

/**
 * @brief Operación de suma para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */

int OperationAdd(int a, int b)
{
    return a + b;
}

/**
 * @brief Operación de resta para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */

int OperationSubtract(int a, int b)
{
    return a - b;
}

/**
 * @brief Operación de multiplicación para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */

int OperationMultiply(int a, int b)
{
    return a * b;
}

/**
 * @brief Operación de división para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */

int OperationDivide(int a, int b)
{
    return (b != 0) ? (a / b) : 0;
}


/**
 * @brief Programa principal de prueba de la calculadora
 *
 * Crea una calculadora abstracta, registra las operaciones
 * básicas y prueba su funcionamiento.
 *
 * @return Código de finalización del programa
 */
 
int main(void)
{
    static const char suma[] = "23+12";
    static const char resta[] = "23-12";
    static const char producto[] = "2*4";
    static const char division[] = "20/5";

    calculator_t calculadora = CalculatorCreate();

    CalculatorAddOperation(calculadora, '+', OperationAdd);
    CalculatorAddOperation(calculadora, '-', OperationSubtract);
    CalculatorAddOperation(calculadora, '*', OperationMultiply);
    CalculatorAddOperation(calculadora, '/', OperationDivide);

    printf("%s=%d\r\n", suma, CalculatorCalculate(calculadora, suma));

    printf("%s=%d\r\n", resta, CalculatorCalculate(calculadora, resta));

    printf("%s=%d\r\n", producto, CalculatorCalculate(calculadora, producto));

    printf("%s=%d\r\n", division, CalculatorCalculate(calculadora, division));

    return 0;
}

/* === End of documentation =============================================== */