#ifndef LEXER_H
#define LEXER_H

// Enumeración para los tipos de componentes léxicos (Tokens)
typedef enum {
    TOKEN_EOF,
    TOKEN_NUMERO,
    TOKEN_SUMA,
    TOKEN_RESTA,
    TOKEN_MULTIPLICACION,
    TOKEN_DIVISION,
    TOKEN_ERROR
} TipoToken;

// Estructura que representa a cada Token detectado
typedef struct {
    TipoToken tipo;
    char valor[32]; // Arreglo para almacenar el texto del token (ej: "123")
} Token;

// Declaración de la función del lexer
Token obtener_siguiente_token(const char **cadena);

#endif // LEXER_H
