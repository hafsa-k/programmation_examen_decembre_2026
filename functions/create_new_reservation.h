#ifndef NEW_RESERVATION_H
#define NEW_RESERVATION_H
#include "../structures/struct_client.h"

void create_new_reservation(client_t *client, int number_of_client);
bool is_client_name_no_space(char client[]);
#endif