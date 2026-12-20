#include <stdio.h>
#include <string.h>
#include "choice_client.h"
#include "./../structures/struct_client.h"
#include "./../enums/type_reservation.h"
#include "./create_new_reservation.h"
#include "./delete_reservation.h"
#include "./display_reservation.h"

type_reservation_t attribution_choice(char *tab) {
    char *type_of_reservation[] = {"nouvelle reservation", "afficher reservation", "annuler reservation", "arreter"};
    for (int i = 0; i < (int)sizeof(type_of_reservation) / (int)sizeof(type_of_reservation[0]); i++) {
        if (strcmp(tab, type_of_reservation[i]) == 0) {
            return i;
        }
    }
}

void dispatch_choice(type_reservation_t choice, client_t *client, int number_of_client) {

    if (choice == NEW) {
        create_new_reservation(client, number_of_client);
    } else if (choice == DISPLAY) {
        display_reservation(client, number_of_client);
    } else if (choice == DELETE) {
        delete_reservation(client, number_of_client);
    } else if(choice == STOP) {
        printf("Au revoir, à bientôt au Lys hotel de Namur!\n");
    } else {
         printf("Désolé, nous n'avons pas pu comprendre votre demande\n");
         choice_client(client, number_of_client);
    }
    //debug
    printf("%i",number_of_client);
    //end debug
    //test envoie github
}

void choice_client(client_t *client, int number_of_client) {
    char choice[51];
    printf("Veuillez faire votre choix entre \"nouvelle reservation\", \"afficher reservation\", \"annuler reservation\" ou \"arreter\"\n");
    scanf(" %50[^\n]", choice);
    type_reservation_t result_of_attribution_choice = attribution_choice(choice);
    dispatch_choice(result_of_attribution_choice, client, number_of_client);
}