#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
    int *list = malloc(4);
    int *temp = NULL;
    int option = 1;
    int value;
    int size = 0;
    printf("\033[H\033[2J");
    while (option > 0){
        printf("Enter 0 to close the program, 1 to add an item, or 2 to show the list\n");
	scanf("%d", &option);
	if (option == 1){
	    printf("add a value\n");
	    scanf("%d", &value);
	    size++;
	    if (size == 1){
		list[0] = value;
	    }
	    else{
	        temp = realloc(list, size * 4);
		list = temp;
		temp = NULL;
		list[size-1] = value;
	    }
	    printf("\n");
	}
	else if (option == 2){
	    printf("\n");
	    for (int i = 0; i < size; i++){
	        printf("%d\n", list[i]);
	    }
	    printf("\n");
	}
    }
    free(list);
    list = NULL;
}
