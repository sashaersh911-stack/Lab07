#ifndef TEXT_PROCESSING
#define TEXT_PROCESSING

#define MAX_LENGTH 63
#define MAX_TAG 10
#define MAX_TAG_COUNT 10

extern int ops;

int copy_tags(const char text[],int pos, char hashtags[]);

void hashtag(const char text[]);

void print_hashtag_counts( char hashtags[][MAX_TAG],int count);
#endif