#ifndef CALCUL_PRICE_H
#define CALCUL_PRICE_H
#include "../structures/struct_client.h"

void limite_reservation(client_t *client, int number_of_client );
int calcul_price(client_t client[], int price, int number_night);
#endif