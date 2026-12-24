#include <stdio.h>
#include "./../functions/choice_client.h"

#define BASEPRICE 40
#define HIGHPRICE 60

int calcul_price(client_t client[], int price, int number_night){
    int total_price = 0;
    price = BASEPRICE;
    if((client->arrival_date.month == 6 &&  (client->arrival_date.day > 14 && client->arrival_date.day < 32))
    || (client->arrival_date.month == 7) 
    || (client->arrival_date.month == 8)) {
        price = HIGHPRICE;
    }
    for (int i = 0; i < number_night; i++) {
        total_price += price;
    }

    return total_price;
}