#include <stdio.h>
#include "lexer.h"

// Función auxiliar para convertir el enum en un texto legible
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
    // Podés cambiar esta cadena de texto por la operación que quieras probar
    const char *codigo = "123 + 456 * 78 / 2 - 9";
    const char *ptr = codigo;
    Token token;

    printf("--- Iniciando Analizador Léxico ---\n");
    printf("Texto a analizar: \"%s\"\n\n", codigo);

    // Bucle principal: pide tokens hasta que se termine el texto
    do {
        token = obtener_siguiente_token(&ptr);
        
        printf("[Token Detectado] -> Tipo: %-23s | Texto: '%s'\n", 
               obtener_nombre_tipo(token.tipo), 
               token.valor);

    } while (token.tipo != TOKEN_EOF);

    printf("\n--- Análisis Finalizado con Éxito ---\n");
    return 0;
}

