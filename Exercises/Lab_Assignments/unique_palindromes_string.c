/*
Longest Unique Palindrome in a Sentence

Write a C program that reads a sentence (a single line of space-separated words) from the user and 
identifies all unique palindromes in the sentence. A unique palindrome is defined as a word that 
reads the same forward and backward and appears exactly once in the sentence.

1. Split the input sentence into individual words.

2. Determine the frequency of each word in the sentence and check whether each word is a palindrome.

3. Collect and display all words that are both palindromes and appear only once.

4. Find and display the longest word among those unique palindromes.

Input Format:
A single string representing a sentence of words separated by spaces.

Output Format:
Unique Words Found : <space-separated unique palindromes>
Longest unique word : <longest unique palindrome>

Example:

Input: level mam malayalam abccba malayalam abcd mam

Output:
Unique Words Found : level abccba
Longest unique word : abccba
*/

#include<stdio.h>
#include<string.h>

void check_word_freq(char *unique_arr, char *str, int start)
{
    
}

void unique_palindrome(char *str, int len, int index)
{
    char *sp = str;
    int endindex = 0;

    while(*sp != ' ')
    {
        endindex++; 
    }

    bool flag = true;
    for(int i = index, j = endindex; i < j; i++, j--)
    {
        if(*(sp + i) != *(sp + j))
            flag = false;
    }

    char *cp = str;
    char unique_arr[endindex+1];
    int i = 0;

    while(*cp != ' ')
    {
        unique_arr[i++] = *cp;
        cp++;
    }

    if(flag == true)
    {
        check_word_freq(unique_arr, str, endindex + 1);
    }
}

int main()
{
    int index = 0;
    char str[50];
    printf("Enter the String: ");
    scanf(" %[^\n]", str);

    int len = strlen(str);

    unique_palindrome(str, len-1, index);

    return 0;
}