#include <stdio.h>
#include <string.h>
#include "text_processing.h"

int main(void) {
    char short_txt[] = "Hi #c #go #c!";
    char long_txt[]  = "This is a long message without tags right until the end #done";
    char worst_txt[] = "#t1 #t2 #t3 #t4 #t5";

    ops = 0;
    hashtag(short_txt);
    printf("1. Short text | len = %2zu | steps = %d\n\n", strlen(short_txt), ops);

    ops = 0;
    hashtag(long_txt);
    printf("2. Long text  | len = %2zu | steps = %d\n\n", strlen(long_txt), ops);

    ops = 0;
    hashtag(worst_txt);
    printf("3. Worst text | len = %2zu | steps = %d\n", strlen(worst_txt), ops);

    return 0;
}
