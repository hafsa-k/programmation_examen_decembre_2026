//include ctype for the uppercase on the first letter and the spacing
    // for capitalize letter
    // source : https://stackoverflow.com/questions/36500136/how-do-i-capitalize-the-first-letter-in-my-string-using-c
    // for spacing 
    // source : https://www.geeksforgeeks.org/c/isspace-in-c/
    //for the digit 
    //source : https://stackoverflow.com/questions/35371593/how-do-you-check-if-a-char-is-a-number-in-c
#include <stdio.h>
#include <ctype.h>

// FORMAT LAST_NAME FIRST_NAME
bool is_client_name_no_space(char client[]) {
    for (int i = 0; client[i] != '\0'; i++) {
        if(isspace(client[i]) || isdigit(client[i]) && client[i] != '-') {
            printf("Aucun espace, chiffre ou caractère spéciaux ne sont autorisé\n");
            return false;
        }
    }
    return true;
}

char *format_input(char client[]) {
    client[0] = toupper(client[0]);
    for (int i = 1; client[i] != '\0'; i++) {
        if(client[i - 1] == '-'){
            client[i] = toupper(client[i]);
        } else {
            client[i] =  tolower(client[i]);
        }
    }
    return client; 
}

// PRICE 
bool is_valid_number_night(int number_night) {
    if (number_night < 1) {
        printf("Vous devez réverser au moins une nuit\n");
        return false;
    }
    return true;
}
