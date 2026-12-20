#ifndef CLIENT_H
#define CLIENT_H

struct date {
    int day;
    int month; 
    int year;
};
typedef struct date date_t;

struct client {
    char last_name[51];
    char first_name[51];
    date_t arrival_date;
    int number_night;
    int client_id;
};
typedef struct client client_t;

#endif