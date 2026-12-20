#include <stdio.h>
#include "create_new_reservation.h"
#include "../structures/struct_client.h"
#include "choice_client.h"

void create_new_reservation(client_t *client, int number_of_client) {
    //todo : appeler la structure 
    // inscrire nom, prenom, date d'arrivée et le nombre de nuit 
    printf("Nom : ");
    scanf(" %50[^\n]", client->last_name);
    printf("Prénom: ");
    scanf(" %50[^\n]", client->first_name);
    printf("Date (format dd/mm/yyyy): ");
    scanf(" %d/%d/%d", &client->arrival_date.day, &client->arrival_date.month, &client->arrival_date.year);
    printf("Nombre de nuit: ");
    scanf("%i", &client->number_night);

    //debug 
    printf("Vos informations :\n");
    printf("Nom : %s\n", client->last_name);
    printf("Prénom : %s\n", client->first_name);
    printf("Date d'arrivée : %d/%d/%d\n", client->arrival_date.day, client->arrival_date.month, client->arrival_date.year);
    printf("Nombre de nuit : %i\n",client->number_night);
    number_of_client++;
    //return to starting point 
    choice_client(client, number_of_client);
}