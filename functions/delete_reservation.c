#include <stdio.h>
#include "delete_reservation.h"
#include "./../structures/struct_client.h"
#include "choice_client.h"

void delete_reservation(client_t *client, int number_of_client) {
    printf("delete\n");
    number_of_client--;
    //return to starting point 
    choice_client(client, number_of_client);
}