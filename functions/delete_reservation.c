#include <stdio.h>
#include <string.h>
#include "delete_reservation.h"
#include "./../structures/struct_client.h"
#include "choice_client.h"
#include "./../modules/format_element.h"
#include "./../modules/element_related_to_clients.h"

void delete_reservation(client_t *client, int number_of_client) {
    char research_last_name[51];
    char research_first_name[51];
    bool is_reservation = false;
    int reservation_to_delete;
    
    printf("Pour quel client voulez-vous annuler la reservation?\n");
    printf("Veuillez introduire vos données\n");

    do {
        printf("Nom : ");
        scanf(" %50[^\n]", research_last_name);
    } while (!is_client_name_no_space(research_last_name));
    if(is_client_name_no_space(research_last_name)) {
        format_input(research_last_name);
    }
    do {
        printf("Prénom : ");
        scanf(" %50[^\n]", research_first_name);
    } while (!is_client_name_no_space(research_first_name));
    if(is_client_name_no_space(research_first_name)) {
        format_input(research_first_name);
    }

    for (int i = 0; i < number_of_client; i++) {
        if (strcmp(research_last_name, client[i].last_name) == 0 &&
        strcmp(research_first_name, client[i].first_name) == 0) {
            printf("La réservation numéro %i", i);
            display_all_date_of_reservation(&client[i], client[i].number_night);
            printf("Nombre de nuit : %i\n",client[i].number_night);
            is_reservation = true;
        }     
    }

    if (!is_reservation) {
        printf("Nous n'avons pas trouvé de reservation à ce nom !\n");
    }
    else{
    printf("Quel reservation voulez vous supprimer?\n");
    
    scanf("%i", &reservation_to_delete);
    for(int i = 0; i < number_of_client - 1; i++){
        if(i >= reservation_to_delete){
            client[i] = client[i + 1];
        }
    }
    printf("La reservation à bien été supprimée\n");
    number_of_client--;
    }
    //return to starting point 
    choice_client(client, number_of_client);
}