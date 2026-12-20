#include <stdio.h>
#include <string.h>
#include "create_new_reservation.h"
#include "../structures/struct_client.h"
#include "choice_client.h"
//include ctype for the uppercase on the first letter and the spacing
    // for capitalize letter
    // source : https://stackoverflow.com/questions/36500136/how-do-i-capitalize-the-first-letter-in-my-string-using-c
    // for spacing 
    // source : https://www.geeksforgeeks.org/c/isspace-in-c/
    //for the digit 
    //source : https://stackoverflow.com/questions/35371593/how-do-you-check-if-a-char-is-a-number-in-c
#include <ctype.h>

#define YEAR 2026
#define MONTH 12
#define ONE 1
#define TWENTYNINE 29
#define TWENTYEIGHT 28
#define THIRTY 30
#define THIRTYONE 31

bool is_client_name_no_space(char client[]) {
    for (int i = 0; client[i] != '\0'; i++) {
        //version simple
        // if(!(last_name[i] >= 'a' && last_name[i] <= 'z') && 
        // !(last_name[i] >= 'A' && last_name[i] <= 'Z') &&
        // last_name[i] != '-') {

        //version avec isspace && isdigit
        if(isspace(client[i]) || isdigit(client[i]) && client[i] != '-') {
            printf("Aucun espace, chiffre ou caractère spéciaux ne sont autorisé\n");
            return false;
        }
    }
    return true;
}

bool is_bissextile(int year) {
    return (year % 4 == 0) && 
    ((year % 100 != 0) || (year % 400 == 0));
}

int number_of_day(int month, int year) {
    if(month == 2) {
        if(is_bissextile(year)) {
            return TWENTYNINE;
        } else {
            return TWENTYEIGHT;
        }
    } else if((month == 4) || (month == 6) || (month == 9) || (month == 11)) {
        return THIRTY;
    } else {
        return THIRTYONE;
    }
}

bool is_valide_date(int day, int month, int year) {
    if(year < YEAR) {
        printf("La date choisie n'est pas valide, elle doit être après %i\n", YEAR);
        return false;
    }
    if (month < ONE || month > MONTH) {
        printf("La date choisie n'est pas valide, le mois doit etre compris entre %i et %i\n", ONE, MONTH);
        return false; 
    }
    if(day < ONE || day > number_of_day(month, year)) {
        printf("La date choisie n'est pas valide, le jour dépasse la limite du mois\n");
        return false;
    }
    return true;
}

bool is_valid_number_night(int number_night) {
    if (number_night < 1) {
        printf("Vous devez réverser au moins une nuit\n");
        return false;
    }
    return true;
}

bool is_already_client(char first_name[], char last_name[], client_t client[], int number_of_client) {
    for( int i = 0; i < number_of_client; i++) {
        if(strcmp(first_name, client[i].first_name) == 0 && strcmp(last_name, client[i].last_name) == 0) {
            return true;
        }
    }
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

void create_new_reservation(client_t *client, int number_of_client) {
    //todo : appeler la structure 
    // inscrire nom, prenom, date d'arrivée et le nombre de nuit 
    // Critère : 
    
    //Nom : entre A et Z ey entre a et Z et - pour les prenoms composés.
    //Nom : pas d'accent, ni autre signes diacritiques 
    do {
        printf("Nom : ");
        scanf(" %50[^\n]", client[number_of_client].last_name);
    } while (!is_client_name_no_space(client[number_of_client].last_name));
    if(is_client_name_no_space(client[number_of_client].last_name)) {
        client[number_of_client].last_name[0] = toupper(client[number_of_client].last_name[0]);
    }
    //debug
    //printf("Le Nom choisi : %s\n", client[number_of_client].last_name);
    //end debug
    
    //Prenom : entre A et Z ey entre a et Z et - pour les prenoms composés.
    //Prenom : pas d'accent, ni autre signes diacritiques 
    do {
        printf("Prénom : ");
        scanf(" %50[^\n]", client[number_of_client].first_name);
    } while (!is_client_name_no_space(client[number_of_client].first_name));
    if(is_client_name_no_space(client[number_of_client].first_name)) {
        client[number_of_client].first_name[0] = toupper(client[number_of_client].first_name[0]);
    }
    //debug
    //printf("Le prenom choisi : %s\n", client[number_of_client].first_name);
    //end debug

    //Jour : calcule du jour pour verifier que jour <= 30 || jour <= 31 || jour <= 28 //exercice vue en cours
    //Jour : année bisextiles //exercice vue en cours
    //Jour : Mise en place du format
    do {
        printf("Date (format dd/mm/yyyy): ");
        scanf(" %d/%d/%d", &client[number_of_client].arrival_date.day, &client[number_of_client].arrival_date.month, &client[number_of_client].arrival_date.year);
    } while (!is_valide_date(client[number_of_client].arrival_date.day, client[number_of_client].arrival_date.month, client[number_of_client].arrival_date.year));
    //debug
    //printf("La date choisi : %d/%d/%d\n", client[number_of_client].arrival_date.day, client[number_of_client].arrival_date.month, client[number_of_client].arrival_date.year);
    //end debug
    do {
        printf("Nombre de nuit: ");
        scanf("%i", &client[number_of_client].number_night);
        printf("Vous avez choisi: %i nuit\n",client[number_of_client].number_night);
    } while (!is_valid_number_night(client[number_of_client].number_night));
    save_client_id(client[number_of_client].client_id, client[number_of_client].first_name, client[number_of_client].last_name, client, number_of_client);
    //debug
    //printf("le client id %i",client[number_of_client].client_id);
    //end debug
    number_of_client++;
    //return to starting point 
    choice_client(client, number_of_client);
}