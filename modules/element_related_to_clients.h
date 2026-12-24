#ifndef ELEMENT_RELATED_TO_CLIENTS_H
#define ELEMENT_RELATED_TO_CLIENTS_H
#include "../structures/struct_client.h"

bool is_already_client(char first_name[], char last_name[], client_t client[], int number_of_client);
void save_client_id(int id_client,char first_name[], char last_name[], client_t client[], int number_of_client);
void display_all_date_of_reservation(client_t client[], int number_night);

#endif