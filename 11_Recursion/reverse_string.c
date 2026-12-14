#include<stdio.h>
#include<string.h>

void reverse_recursive(char *str, int ind, int len)
{
    if(str[ind] == '\0')
        return;
    
    if(ind >= len)
        return;
    
    else
    {
        int temp = str[ind];
        str[ind++] = str[len];
        str[len--] = temp;

        reverse_recursive(str, ind, len);
    }
}

int main()
{
    char str[30];
    int ind = 0;

    printf("Enter any String: ");
    scanf(" %[^\n]", str);
    int len = strlen(str);

    reverse_recursive(str, ind, len - 1);

    printf("Reversed String is %s\n", str);
}