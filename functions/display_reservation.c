#include <stdio.h>
#include <string.h>
#include "display_reservation.h"
#include "./../structures/struct_client.h"
#include "./choice_client.h"

void display_reservation(client_t *client, int number_of_client) {
    char research_last_name[51];
    char research_first_name[51];
    printf("Veuillez introduire vos données"); 

    scanf(" %50[^\n]", research_last_name);
    printf("Prénom: ");
    scanf(" %50[^\n]", research_first_name);

    if (strcmp(research_last_name, client->last_name) == 0 &&
    strcmp(research_first_name, client->first_name) == 0) {
        for (int i = 0; i < number_of_client; i++) {
            printf("Date d'arrivée : %d/%d/%d\n", client->arrival_date.day, client->arrival_date.month, client->arrival_date.year);
            printf("Nombre de nuit : %i\n",client->number_night);
            //return to starting point 
            choice_client(client, number_of_client);
        }
    } else {
        printf("Nous n'avons pas trouvé de reservation à ce nom !\n");
        //return to starting point 
        choice_client(client, number_of_client);
    }


}