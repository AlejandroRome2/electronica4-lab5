/*****************************************************************************
 * Laboratorio 5 - Patrón Estrategia
 *
 * Electrónica IV
 * Facultad de Ciencias Exactas y Tecnología
 * Universidad Nacional de Tucumán
 *
 * Autor: Alejandro Romero
 *****************************************************************************/

/** @file calculadora.h
 ** @brief Declaraciones públicas de la clase para el manejo de calculadoras.
 **/

#ifndef CALCULADORA_H_
#define CALCULADORA_H_

/* === Headers files inclusions =========================================== */

#include <stdbool.h>
#include <stdint.h>

/* === Header for C++ compatibility ======================================= */

#ifdef __cplusplus
extern "C" {
#endif

/* === Public macros definitions ========================================== */

/* === Public data type declarations ====================================== */

/** Tipo de datos para el objeto calculadora */
typedef struct calculator_s * calculator_t;

/** Tipo de datos para las funciones de operación */
typedef int (*operation_func_t)(int, int);

/* === Public variable declarations ======================================= */

/* === Public function declarations ======================================= */

/**
 * @brief Crea una nueva calculadora
 *
 * @return Puntero a la calculadora creada
 */
calculator_t CalculatorCreate(void);

/**
 * @brief Agrega una operación a la calculadora
 *
 * @param calculator Puntero a la calculadora
 * @param operator Operador asociado a la función
 * @param function Función que implementa la operación
 *
 * @return true si la operación fue agregada, false en caso contrario
 */
bool CalculatorAddOperation(
    calculator_t calculator,
    char operator,
    operation_func_t function);

/**
 * @brief Realiza un cálculo a partir de una cadena de caracteres
 *
 * @param calculator Puntero a la calculadora
 * @param expression Cadena con la expresión a calcular
 *
 * @return Resultado de la operación
 */
int CalculatorCalculate(
    calculator_t calculator,
    const char * expression);

/**
 * @brief Operación de suma para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */
int OperationAdd(int a, int b);

/**
 * @brief Operación de resta para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */
int OperationSubtract(int a, int b);

/**
 * @brief Operación de multiplicación para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */
int OperationMultiply(int a, int b);

/**
 * @brief Operación de división para agregar a la calculadora
 *
 * @param a Primer operando
 * @param b Segundo operando
 *
 * @return Resultado de la operación
 */
int OperationDivide(int a, int b);

/* === End of conditional blocks ========================================== */

#ifdef __cplusplus
}
#endif

#endif /* CALCULADORA_H_ */