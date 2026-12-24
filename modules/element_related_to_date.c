#include <stdio.h>

#define TWENTYNINE 29
#define TWENTYEIGHT 28
#define THIRTY 30
#define THIRTYONE 31
#define YEAR 2026
#define MONTH 12
#define ONE 1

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