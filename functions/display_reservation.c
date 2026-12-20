#include <stdio.h>
#include <string.h>
#include "display_reservation.h"
#include "./../structures/struct_client.h"
#include "./choice_client.h"
//to delete after moving other functions inside
#include "./create_new_reservation.h"
#include <ctype.h>

void display_reservation(client_t *client, int number_of_client) {
    char research_last_name[51];
    char research_first_name[51];
    bool is_reservation = false;
    printf("Veuillez introduire vos données\n"); 
    do {
        printf("Nom : ");
        scanf(" %50[^\n]", research_last_name);
    } while (!is_client_name_no_space(research_last_name));
    if(is_client_name_no_space(research_last_name)) {
        research_last_name[0] = toupper(research_last_name[0]);
    }
    do {
        printf("Prénom : ");
        scanf(" %50[^\n]", research_first_name);
    } while (!is_client_name_no_space(research_first_name));
    if(is_client_name_no_space(research_first_name)) {
        research_first_name[0] = toupper(research_first_name[0]);
    }

    for (int i = 0; i < number_of_client; i++) {
        if (strcmp(research_last_name, client[i].last_name) == 0 &&
        strcmp(research_first_name, client[i].first_name) == 0) {
            printf("Date d'arrivée : %d/%d/%d\n", client[i].arrival_date.day, client[i].arrival_date.month, client[i].arrival_date.year);
            printf("Nombre de nuit : %i\n",client[i].number_night);
        }
        is_reservation = true;
    }
    if (!is_reservation) {
            printf("Nous n'avons pas trouvé de reservation à ce nom !\n");
    }
    //return to starting point 
    choice_client(client, number_of_client);



}