#include <stdio.h>
#include <string.h>
#include "lexer.h"

const char* obtener_nombre_tipo(TipoToken tipo) {
    switch (tipo) {
        case TOKEN_EOF:           return "FIN_DE_ARCHIVO (EOF)";
        case TOKEN_NUMERO:        return "NUMERO";
        case TOKEN_SUMA:          return "OPERADOR_SUMA";
        case TOKEN_RESTA:         return "OPERADOR_RESTA";
        case TOKEN_MULTIPLICACION:return "OPERADOR_MULTIPLICACION";
        case TOKEN_DIVISION:      return "OPERADOR_DIVISION";
        case TOKEN_ERROR:         return "ERROR_LEXICO";
        default:                  return "DESCONOCIDO";
    }
}

int main() {
    char entrada[1024]; // Espacio en memoria para guardar tu texto
    Token token;

    printf("--- Analizador Léxico Interactivo ---\n");
    printf("Escribí tu expresión matemática y presioná Enter:\n> ");

    // Lee la línea de texto que ingresa el usuario por teclado (stdin)
    if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
        printf("Error al leer la entrada.\n");
        return 1;
    }

    // fgets conserva el salto de línea '\n' al final; lo eliminamos para que quede limpio
    entrada[strcspn(entrada, "\n")] = '\0';

    const char *ptr = entrada;

    printf("\n--- Resultados del Análisis ---\n");

    // Bucle principal: procesa los tokens de la cadena ingresada
    do {
        token = obtener_siguiente_token(&ptr);
        
        printf("[Token] -> Tipo: %-23s | Texto: '%s'\n", 
               obtener_nombre_tipo(token.tipo), 
               token.valor);

    } while (token.tipo != TOKEN_EOF);

    printf("--------------------------------\n");
    return 0;
}
