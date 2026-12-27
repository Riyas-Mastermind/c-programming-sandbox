/*
Searches for the first Occurrence of a substing within another string. Returns a pointer to the beginning of the found substring or NULL if not found.
Great for basic String matching, Searching keywords, or Substring detection.
*/

#include<stdio.h>

char *my_strstr(const char *haystack, const char *needle)
{
    if(haystack == NULL || needle == NULL)
        return NULL;
    if(*needle == '\0')
        return (char *)haystack;

    for(const char *h = haystack; *h != '\0'; h++)
    {
        const char *p = h;
        const char *q = needle;

        while(*p != '\0' && *q != '\0' && *p == *q)
        {
            p++;
            q++;
        }

        if(*q == '\0')
            return (char *)h;
    }
    return NULL;
}

int main(void)
{
    char text[50];
    puts("Enter the String: ");
    scanf(" %[^\n]", text);

    char str[25];
    puts("Enter the Search keyword: ");
    scanf(" %[^\n]", str);

    char *sub = my_strstr(text, str);

    if(sub)
        printf("Substring found at: %s\n", sub);
    return 0;
}