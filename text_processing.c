#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include "text_processing.h"

int ops=0;
void print_hashtag_counts( char hashtags[][MAX_TAG],int count){
    for(int i=0;i<count;i++){
        ops++;
        int povtori=0;
        int j=i;
        int vivodilili=0;

        for(int k=0;k<i;k++){ //выводили ли уже его количество
            ops++;
            if(strcmp(hashtags[i],hashtags[k]) == 0){
                vivodilili=1;
                break;
            }
        }
        if(vivodilili){
            continue;
        }
        while(j<count){
            ops++;
            if(!strcmp(hashtags[i],hashtags[j])){
                povtori++;
            }
            j++;
        }
        printf("Hashtag:%s count:%d \n",hashtags[i],povtori);
    }
}

int copy_tags(const char text[],int pos, char hashtags[]){

    int t=0;

    while(text[pos] !='\0' && !isspace((unsigned char)text[pos]) && t< (MAX_TAG-1)){
        ops++;
        hashtags[t]=(char)tolower((unsigned char)text[pos]);
        t++;
        pos++;
    }

    hashtags[t]='\0';

    return pos;
}
void hashtag(const char text[]){

    char hashtags[MAX_TAG_COUNT][MAX_TAG];
    int count=0;
    int i=0;

    while(text[i] !='\0' && count<MAX_TAG_COUNT){
        ops++;
        if(text[i]=='#' && text[i+1] !='\0' && !isspace((unsigned char)text[i+1])){
            i=copy_tags(text, i , hashtags[count]);
            
            printf("Hashtag num %d:%s\n",count+1,hashtags[count]);
            count++;
        }
        else{
            i++;
        }
    }
    print_hashtag_counts(hashtags,count);
}
