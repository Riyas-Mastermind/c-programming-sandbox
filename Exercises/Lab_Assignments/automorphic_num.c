/*
Description
    Name: M Mohammed Riyaz
    Date: 2/11/2025
    This program is designed to check whether a specific number (in this case, 376) is an Automorphic Number (a number whose square ends in the number itself).

    INPUT: 376;

    OUTPUT: Automorphic Number;
*/

#include<stdio.h>

int main()
{
  int num;
  printf("Enter the number: ");
  scanf("%d", &num);
  
  int temp = num;
  int count = 0;

  while(temp)
  {
    temp /= 10;
    count++;
  }
  temp = num;

  num = num * num;

  int mod = 1;

  while(count--)
  {
    mod *= 10;
  }

  if(num % mod == temp)
    printf("%d is an Automorphic Number.\n",temp);
  else
    printf("%d is not an Automorphic Number.\n",temp);
    
  return 0;
} 