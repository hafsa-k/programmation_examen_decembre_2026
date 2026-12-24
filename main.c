#include <stdio.h>

//Include Structures 
#include "structures/struct_client.h"

// Include functions
#include "functions/choice_client.h"

// Define of variable
#define NUMBER_OF_CLIENT 0
#define MAX_SLOT_OF_RESERVATION 20

int main(void) {
    client_t client;
    printf("Bienvenue au Lys hotel de Namur\n");
    choice_client(&client, NUMBER_OF_CLIENT);
    return 0;
}