/*
strtok():   Breaks a string into tokens based on specified delimiters, Useful for parsing CSV, Splitting Sentences into words, or handling formatted inputs.
            It modifies the Original String and is not thread safe due to internal static state.
*/

#include<stdio.h>
#include<string.h>

char *my_strtok(char *str, const char *delim, char **saveptr)
{
    if(delim == NULL || saveptr == NULL)
        return NULL;

    char *current = (str != NULL) ? str : *saveptr;
    if(current == NULL)
        return NULL;
    
    while(*current != '\0' && strchr(delim, *current) != NULL)
    {
        current++;
    }

    if(*current == '\0')
    {
        *saveptr = NULL;
        return NULL;
    }

    char *token_start = current;
    while(*current != '\0' && strchr(delim, *current) == NULL)
    {
        current++;
    }

    if(*current != '\0')
    {
        *current = '\0';
        *saveptr = current + 1;
    }
    else
    {
        *saveptr = NULL;
    }
    return token_start;
}

int main(void)
{
    char str[] = "C, is, a, Powerful, language";
    char *saveptr = NULL;

    for(char *token = my_strtok(str, ", ", &saveptr); token != NULL; token = my_strtok(NULL, ", ", &saveptr))
    {
        puts(token);
    }
    return 0;
}