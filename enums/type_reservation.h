#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#ifndef TYPE_RESERVATION_H
#define TYPE_RESERVATION_H

enum type_reservation {
    NEW,
    DISPLAY,
    DELETE,
    STOP
};
typedef enum type_reservation type_reservation_t;
#endif