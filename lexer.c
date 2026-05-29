#include "lexer.h"
#include <ctype.h>
#include <string.h>

Token obtener_siguiente_token(const char **cadena) {
    Token token;
    token.valor[0] = '\0';

    // Saltear los espacios en blanco en el código fuente
    while (isspace(**cadena)) {
        (*cadena)++;
    }

    // Detectar el fin de la cadena de texto
    if (**cadena == '\0') {
        token.tipo = TOKEN_EOF;
        strcpy(token.valor, "EOF");
        return token;
    }

    // Detectar operadores de un solo carácter
    if (**cadena == '+') { token.tipo = TOKEN_SUMA; strcpy(token.valor, "+"); (*cadena)++; return token; }
    if (**cadena == '-') { token.tipo = TOKEN_RESTA; strcpy(token.valor, "-"); (*cadena)++; return token; }
    if (**cadena == '*') { token.tipo = TOKEN_MULTIPLICACION; strcpy(token.valor, "*"); (*cadena)++; return token; }
    if (**cadena == '/') { token.tipo = TOKEN_DIVISION; strcpy(token.valor, "/"); (*cadena)++; return token; }

    // Detectar números (secuencias de dígitos numéricos)
    if (isdigit(**cadena)) {
        int i = 0;
        while (isdigit(**cadena) && i < 31) {
            token.valor[i++] = **cadena;
            (*cadena)++;
        }
        token.valor[i] = '\0';
        token.tipo = TOKEN_NUMERO;
        return token;
    }

    // Manejo de errores para caracteres no válidos
    token.tipo = TOKEN_ERROR;
    token.valor[0] = **cadena;
    token.valor[1] = '\0';
    (*cadena)++;
    return token;
}

