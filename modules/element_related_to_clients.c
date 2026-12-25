#include <stdio.h>
#include <string.h>
#include "./../functions/choice_client.h"
#include "./element_related_to_date.h"
// The fonction is_already_client has the comment about the invariant

bool is_already_client(char first_name[], char last_name[], client_t client[], int number_of_client) {
    for( int i = 0; i < number_of_client; i++) {
        if(strcmp(first_name, client[i].first_name) == 0 && strcmp(last_name, client[i].last_name) == 0) {
            return true;
        }
    }
    // INV : Aucun client entre client[0] et client[i-1] ne correspond pas au ceux déjà parcouru 
    return false;
}

void save_client_id(int id_client,char first_name[], char last_name[], client_t client[], int number_of_client) {
    int memory_last_id = 0;
    int index_client = number_of_client;
    if(!is_already_client(first_name, last_name, client, number_of_client)) {
        //find the last id save 
        for(int i = 0; i < number_of_client; i++) {
            if(memory_last_id < client[i].client_id) {
                memory_last_id = client[i].client_id;
            }
        }
        memory_last_id += 1;
        client[index_client].client_id = memory_last_id;
    } else {
        for (int i = 0; i < number_of_client; i++) {
            if(strcmp(first_name, client[i].first_name) == 0 && strcmp(last_name, client[i].last_name) == 0) {
                client[index_client].client_id = client[i].client_id;
            }
        }
    }
}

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
