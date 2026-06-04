/*****************************************************************************
  * Laboratorio 5 - Patrón Estrategia
 *
 * Electrónica IV
 * Facultad de Ciencias Exactas y Tecnología
 * Universidad Nacional de Tucumán
 *
 * Autor: Alejandro Romero
 *****************************************************************************/

/** @file calculadora.c
 ** @brief Implementación de la clase para el manejo de calculadoras
 **/

/* === Headers files inclusions =========================================== */

#include "calculadora.h"

#include <stdlib.h>
#include <string.h>
#include <stddef.h>

/* === Macros definitions ================================================= */

/* === Private data type declarations ===================================== */

/** @brief Estructura para una operación de la calculadora */
typedef struct operation_s * operation_t;

struct operation_s {
    char operator;                /**< Operador asociado */
    operation_func_t function;    /**< Función que implementa la operación */
    operation_t next;             /**< Siguiente operación en la lista */
};

/** @brief Estructura del objeto calculadora */
struct calculator_s {
    operation_t operations;       /**< Lista de operaciones registradas */
};

/* === Private function declarations ====================================== */

/**
 * @brief Busca una operación en la calculadora por su operador
 *
 * @param calculator Puntero a la calculadora
 * @param operator Operador a buscar
 *
 * @return Puntero a la operación encontrada o NULL si no existe
 */
static operation_t FindOperation(calculator_t calculator, char operator);

/* === Private variable definitions ======================================= */

/* === Public variable definitions ======================================== */

/* === Private function definitions ======================================= */

static operation_t FindOperation(calculator_t calculator, char operator){
    operation_t current = calculator->operations;

    while (current != NULL) {
        if (current->operator == operator) {
            return current;
        }

        current = current->next;
    }

    return NULL;
}

/* === Public function implementation ===================================== */

calculator_t CalculatorCreate(void)
{
    calculator_t self = malloc(sizeof(struct calculator_s));

    if (self) {
        self->operations = NULL;
    }

    return self;
}

bool CalculatorAddOperation(calculator_t calculator, char operator, operation_func_t function)
{
    if (!calculator || !function || FindOperation(calculator, operator)) {
        return false;
    }

    operation_t operation = malloc(sizeof(struct operation_s));

    if (operation) {
        operation->operator = operator;
        operation->function = function;
        operation->next = calculator->operations;

        calculator->operations = operation;

        return true;
    }

    return false;
}

int CalculatorCalculate(calculator_t calculator, const char * expression){
    int a = 0;
    int b = 0;
    char operator = 0;
    int result = 0;

    if (!calculator || !expression) {
        return 0;
    }

 for (size_t i = 0; i < strlen(expression); i++) {
    if ((expression[i] < '0') ||
        (expression[i] > '9')) {

        operator = expression[i];

        a = atoi(expression);
        b = atoi(expression + i + 1);

        break;
    }
}

    operation_t operation = FindOperation(calculator, operator);

    if (operation) {
        result = operation->function(a, b);
    }

    return result;
}


/* === End of documentation =============================================== */