#include <time.h>
#include <stdio.h>
#include <stdlib.h>
#include "lista.h"
#include "crivo.h"

int main(){

    int N=0;
    List *l = create_list();

    printf("Qual será o valor de N?\n");
    scanf("%d", &N);

    for(int i=2; i <= N; i++){

        insert_list(l, i);

    }

    print_unmarked_list(l);

    destroy_list(l);

    return 0;
}