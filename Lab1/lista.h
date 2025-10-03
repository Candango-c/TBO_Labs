#ifndef LISTA
#define LISTA


typedef struct List List;

List *create_list();

void *insert_list(List *l, int n);

void destroy_list(List *l);

void remove_N_list(List *l, int n);

void *print_unmarked_list(List *l);

void *print_marked_list(List *l);


#endif