#include <stdio.h>
#include <string.h>
#include "display_reservation.h"
#include "./../structures/struct_client.h"
#include "./choice_client.h"
//to delete after moving other functions inside
#include "./create_new_reservation.h"
#include <ctype.h>

void display_all_date_of_reservation(client_t client[], int number_night) {
    date_t date_calcul = client->arrival_date;
    for (int i = 0; i < number_night; i++) {
        printf("%d/%d/%d\n", date_calcul.day, date_calcul.month, date_calcul.year);
        date_calcul.day++;
        if(date_calcul.day > number_of_day(date_calcul.month, date_calcul.year)){
            date_calcul.day = 01;
            date_calcul.month++; 
            if(date_calcul.month == 13) {
                date_calcul.month = 01;
                date_calcul.year++;
            }
        }
    }
}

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
            display_all_date_of_reservation(&client[i], client[i].number_night);
            printf("Nombre de nuit : %i\n",client[i].number_night);
            is_reservation = true;
        }     
    }
    if (!is_reservation) {
            printf("Nous n'avons pas trouvé de reservation à ce nom !\n");
    }
    //return to starting point 
    choice_client(client, number_of_client);



}