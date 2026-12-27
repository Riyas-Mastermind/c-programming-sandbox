/*
Write a program that implements string copying without using strcpy() and provides a generic copy function capable of copying both null-terminated strings and arbitrary typed/raw memory blocks (or handling multiple buffer/type signatures cleanly in C).
*/

#include<stdio.h>

char *my_strcpy(char *dest, const char *src)
{
    char *saveptr = dest;
    while((*(dest++) = *(src++)));
    return saveptr;
}

int main(void)
{
    char src[50];
    char dest[50];

    printf("Enter the String: ");
    if(scanf(" %49[^\n]", src) != 1)
    {
        printf("Error: Invalid Input.\n");
        return 1;
    }

    printf("Copied to Dest: %s\n", my_strcpy(dest, src));

    return 0;
}