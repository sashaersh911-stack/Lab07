#include <stdio.h>
#include "text_processing.h"

int main(void) {
    char test_one[]   = "#kkkdfjkjbfkjsbdhbskf kjnkjdnfjhbkjsdbkhbaskdbvk";
    char test_two[]   = "#############";
    char test_three[] = "# # # # # # # # #";
    char test_four[]  = "asdfasdfadsfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfasdfaaaaaaaaaa";
    char test_five[]  = ""; // Пустая строка (обязательный тест по методичке)

    printf("----------TEST 1----------\n");
    printf("Hashtag > 9 symbols:\nText: %s\n", test_one);
    hashtag(test_one);

    printf("\n----------TEST 2----------\n");
    printf("Only #s:\nText: %s\n", test_two);
    hashtag(test_two);

    printf("\n----------TEST 3----------\n");
    printf("# space #:\nText: %s\n", test_three);
    hashtag(test_three);

    printf("\n----------TEST 4----------\n");
    printf("Without #:\nText: %s\n", test_four);
    hashtag(test_four);

    printf("\n----------TEST 5----------\n");
    printf("Empty string:\nText: \"%s\"\n", test_five);
    hashtag(test_five);

    return 0;
}
