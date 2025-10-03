#include <stdio.h>
#include <stdlib.h>

#include "lista.h"

typedef struct Cel Cel;

struct Cel{

    int number;
    int marked;
    Cel *next;

};

struct List{

    Cel *first;
    Cel *last;

};


List *create_list(){

    List *l = (List*)malloc(sizeof(List));

    l->first = NULL;
    l->last = NULL;

    return l;

}

void *insert_list(List *l, int n){


    Cel *new = (Cel*) malloc(sizeof(Cel));

    if (l->last == NULL){

        l->first = l->last = new;

    }else{

        l->last->next = new;
        l->last = l->last->next;

    }

    l->last->number = n;
    l->last->marked = 0;
    l->last->next = NULL;

}

void destroy_list(List *l){

    Cel *first = l->first;
    Cel *next;

    while(first != NULL){

        next = first->next;
        free(first);
        first = next;
    }

    free(l);


}

void remove_N_list(List *l, int n){

    Cel* aft = NULL;

    Cel* first = l->first;

    while (first != NULL && first->number != n){

        aft = first;

        first = first->next;
    }

    if (first == NULL){

        return;

    }

    if (first == l->first && first == l->last){
        
        l->first = l->last = NULL;

        free (first);

        return;

    }

    if (first == l->last){

        l->last = aft; aft->next = NULL;

        free (first);

        return;
    }

    if (first == l->first){

        l->first = first->next;

    }else{

        aft->next = first->next;

    }
    free(first);
}

void *print_unmarked_list(List *l){

    Cel *help;

    help = l->first;

    printf("    -Lista de todos os numeros-    \n");

    while(help != NULL){

        printf("    -Numero: %d, Marcado: %d\n", help->number, help->marked);
        help = help->next;
    }

}

void *print_marked_list(List *l){

    Cel *help;

    help = l->first;

    printf("    -Lista dos numeros marcados-    \n");

    while(help != NULL){

        if(help->marked == 1){

            printf("    -Numero: %d, Marcado: %d\n", help->number, help->marked);
        }
        help = help->next;
    }
}
