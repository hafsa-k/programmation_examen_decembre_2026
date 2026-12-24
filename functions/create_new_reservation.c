#include <stdio.h>
#include "create_new_reservation.h"
#include "../structures/struct_client.h"
// IMPORTS
#include "choice_client.h"
#include "./../modules/element_related_to_clients.h"
#include "./../modules/element_related_to_date.h"
#include "./../modules/format_element.h"
#include "./../modules/calcul_price.h"


void create_new_reservation(client_t *client, int number_of_client) {
    int price = 0;
    do {
        printf("Nom : ");
        scanf(" %50[^\n]", client[number_of_client].last_name);
    } while (!is_client_name_no_space(client[number_of_client].last_name));
    if(is_client_name_no_space(client[number_of_client].last_name)) {
        format_input(client[number_of_client].last_name);
    }
    //printf("debug : %s", client->last_name);
    
    do {
        printf("Prénom : ");
        scanf(" %50[^\n]", client[number_of_client].first_name);
    } while (!is_client_name_no_space(client[number_of_client].first_name));
    if(is_client_name_no_space(client[number_of_client].first_name)) {
        format_input(client[number_of_client].first_name);
    }
    
    do {
        printf("Date (format dd/mm/yyyy): ");
        scanf(" %d/%d/%d", &client[number_of_client].arrival_date.day, &client[number_of_client].arrival_date.month, &client[number_of_client].arrival_date.year);
    } while (!is_valide_date(client[number_of_client].arrival_date.day, client[number_of_client].arrival_date.month, client[number_of_client].arrival_date.year));
    
    do {
        printf("Nombre de nuit: ");
        scanf("%i", &client[number_of_client].number_night);
        printf("Vous avez choisi: %i nuit\n",client[number_of_client].number_night);
    } while (!is_valid_number_night(client[number_of_client].number_night));
   
    save_client_id(client[number_of_client].client_id, client[number_of_client].first_name, client[number_of_client].last_name, client, number_of_client);
    number_of_client++;
    printf("Votre réservation vous revient à %i€\n", calcul_price(client, price, client->number_night));
    //return to starting point 
    choice_client(client, number_of_client);
}