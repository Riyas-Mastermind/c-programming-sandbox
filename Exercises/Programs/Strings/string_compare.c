/*
Write a program that defines a custom function to lexicographically compare two null-terminated strings without calling strcmp() or any other standard library string-comparison function.
*/

#include<stdio.h>
#include<string.h>
#include<stdbool.h>

#if 0
int my_strcmp(const char *str1, const char *str2)
{
    size_t lenstr1 = strlen(str1);
    size_t lenstr2 = strlen(str2);
    
    if(lenstr1 == lenstr2)
    {
        bool flag = false;
        const char *q = str2;
        for(const char *p = str1; *p != '\0'; p++)
        {
            if(*p != *q)
            {
                return 1;
            }
            q++;
            flag = true;
        }
        if(flag)
            return 0;
    }
    else if(lenstr1 > lenstr2)
        return 1;
    else if(lenstr1 < lenstr2)
        return -1;
}

int main(void)
{
    char str1[50];
    char str2[50];

    printf("Enter the Str1: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter the Str2: ");
    fgets(str2, sizeof(str2), stdin);
   
    if(!my_strcmp(str1, str2))
        printf("Strings are equal.\n");
    else
        printf("Strings are not equal.\n");

    return 0;
}
#endif

#if 1

int my_strcmp(const char *str1, const char *str2)
{
    if(str1 == str2)
        return 0;
    
    if(str1 == NULL)
        return -1;
    
    if(str2 == NULL)
        return 1;

    while(*str1 != '\0' && *str1 == *str2)
    {
        str1++;
        str2++;
    }
    return (int)(unsigned char) *str1 - (int)(unsigned char) *str2; 
}

int main(void)
{
    char str1[50];
    char str2[50];

    printf("Enter the Str1: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter the Str2: ");
    fgets(str2, sizeof(str2), stdin);

    if(my_strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are different\n");

    return 0;
}

#endif