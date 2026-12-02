#include <stdio.h>
#include "text_processing.h"
int main(void){

    char text[MAX_LENGTH];

    printf("Hello print your hashtegs!!!!!!!\n");

    if (fgets(text, sizeof text, stdin) == NULL) { 
        puts("Input error"); 
        return 1; 
    }

    hashtag(text);
    
    return 0;
}
