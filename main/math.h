#include <cstdint>


// Realiza division entre 2 de forma rapida y redondeando.
static uint8_t _DivisionSimple_(uint8_t a) {
    return a >> 1;
}

// Realiza multiplicacion por 2 de forma rapida y redondeada.
static uint8_t _MultiplicacionSimple_(uint_t a){
    return a << 1;
}

// Realiza division entre 2 las veces que indicas y con el resultado redondeado.
static uint8_t _Division_(uint8_t a, unit8_t posiciones) {
    return a >> posiciones;
}

// Realiza multiplicacion entre 2 las veces que indicas y con el resultado redondeado.
static uint8_t _Multiplicacion_(uint8_t a, unit8_t posiciones){
    return a << posiciones;
}


