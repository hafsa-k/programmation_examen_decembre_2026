#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

// Include Enums
#include "enums/type_reservation.h"

//Include Structures 
#include "structures/struct_client.h"

// Include functions
#include "functions/choice_client.h"
#include "functions/create_new_reservation.h"
#include "functions/delete_reservation.h"
#include "functions/display_reservation.h"
#include "functions/limite_reservation.h"

// Define of variable
#define NUMBER_OF_CLIENT 0
#define MAX_SLOT_OF_RESERVATION 20

int main(void) {
    client_t client; 
    printf("Marhaba, bienvenue au Lys hotel de Namur\n");
    choice_client(&client, NUMBER_OF_CLIENT);
    return 0;
}