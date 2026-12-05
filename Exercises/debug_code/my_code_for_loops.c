/*
1. Write a c program that accepts a positive integer N and calculates the sum of all
numbers from 1 to N. However, numbers divisible by both 3 and 5 must be evcluded
form the sum. Display the final sum.

for N = 50, exclude the numbers 15, 30, and 45 because they are divisible by both 3 and 5.

Input: 50;

Output: sum = 1185;
*/

#include<stdio.h>

#if 0
int main()
{
    int num, sum = 0;

    //Accept a positive integer N
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    //Loop through numbers from 1 to N
    for(int i = 1; i <= num; i++)
    {
        //check if the number is divisible by both 3 and 5
        if(i % 3 == 0 && i % 5 == 0)
        {
            continue; //skip this number
        }
        sum += i;
    }

    //Display the final sum
    printf("sum = %d\n", sum);

    return 0;
}
#endif

#if 0

void get_sum_div_3_5(int num, int *sum)
{
    for(int i = 0; i <= num; i++)
    {
        if(i % 3 == 0 && i % 5 == 0)
            continue;

        *sum += i;
    }
}

int main()
{
    int num, sum = 0;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    get_sum_div_3_5(num, &sum);

    printf("sum = %d\n", sum);

    return 0;
}

#endif

/*
2. Write a program to check whether a given number is an Armstrong Number.

(Note: An Armstrong number (or narcissistic number) is a number that is equal to 
the sum of its own digits each raised to the power of the total number of digits. 
For example, for a 3-digit number, each digit is cubed).
    
For 153, it is a 3-digit number. Let's take each digit, cube it (raise it to the power of 3), 
and add them together:
    
    1^3 = 1 x 1 x 1 = 1
    5^3 = 5 x 5 x 5 = 125
    3^3 = 3 x 3 x 3 = 27
    
Adding them gives 1 + 125 + 27 = 153. Since the sum equals the original number, 
153 is an Armstrong Number.

INPUT: 153;

OUTPUT: Armstrong Number;
*/

#if 0
int main()
{
    int num;
    printf("Enter a Number: ");
    scanf("%d", &num);

    int count = 0;
    int temp = num;
    int sum = 0;

    while(temp)
    {
        temp /= 10;
        count++;
    }

    temp = num;

    while(temp)
    {
        int rem = temp % 10;
        temp /= 10;
        int arm = 1;
        for(int i = 1; i <= count; i++)
            arm *= rem;

        sum += arm;
    }

    if(sum == num)
        printf("%d is an Armstrong Number.\n", num);
    else
        printf("%d is not an Armstrong Number.\n", num);

    return 0;
}
#endif


#if 0

void check_armstrong(int num, int *sum)
{
    int temp = num;
    int count = 0;

    while(temp)
    {
        temp /= 10;
        count++;
    }

    temp = num;

    while(temp)
    {
        int rem = temp % 10;
        temp /= 10;
        int arm = 1;
        for(int i = 1; i <= count; i++)
            arm *= rem;
        *sum += arm;
    }
    
}

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int sum = 0;

    check_armstrong(num, &sum);

    if(sum == num)
        printf("%d is an Armstrong Number. \n", num);
    else
        printf("%d is not an Armstrong Number. \n", num);

    return 0;
}

#endif

/*
3. Write a C program that reads a characher from the user. If the character is a digit,
determine whether it is even or odd. If it is an alphabet, determine whether it is 
uppercase or lowercase. For any other character, display "Special character".

INPUT: 7;

OUTPUT: 7 is a digit.
        7 is odd.
*/

#if 0
int main()
{
    char chr;
    printf("Enter character: ");
    scanf("%c", &chr);

    switch(chr)
    {
        case '0'...'9':
            printf("%c is a digit.\n", chr);
            if((chr - '0') % 2 != 0)
                printf("%c is odd\n", chr);
            else
                printf("%c is even\n", chr);
            break;
        case 'A'...'Z':
            printf("%c is a Alphabet Letter.\n", chr);
            printf("%c is Uppercase.\n", chr);
            break;
        case 'a'...'z':
            printf("%c is a Alphabet Letter.\n", chr);
            printf("%c is Lowercase.\n", chr);
            break;
        default:
            printf("Special character\n");
            break;
    }
    return 0;
}
#endif

/*
4. Write a program to check whether a given number is an Deficient Number ?
    
    Input: 10
    Output: This is an Deficient Number.
    
-> The proper divisors of 10 are 1, 2, and 5. Adding them gives 1+2+5 = 8, 
    which is less then 10, So 10 is an Deficient Number.
*/

#if 0

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int sum = 0;
    for(int i = 1; i < num; i++)
    {
        if(num % i == 0)
            sum += i;
    }

    if(sum < num)
        printf("%d is an Deficient Number.\n", num);
    else
        printf("%d is not an Deficient Number.\n", num);

    return 0;
}

#endif

#if 0

void check_deficient(int num, int *sum)
{
    for(int i = 1; i < num; i++)
    {
        if(num % i == 0)
            *sum += i;
    }
}

int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int sum = 0;

    check_deficient(num, &sum);

    if(sum < num)
        printf("%d is an Deficient Number.\n", num);
    else
        printf("%d is not an Deficient Number.\n", num);

    return 0;
}

#endif

/*
5. Write a program to check whether a given number is a Duck Number ?
    
    Input: 3405
    Output: This is a Duck Number

-> In 3405, the digits after the first digits are 4, 0, and 5. 
    Since 0 appreares among these digits, 3405 is a Duck Number.
*/

#include<stdbool.h>

#if 0
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int temp = num;

    bool flag = false;
    while(temp)
    {
        if(temp % 10 == 0)
        {
            flag = true;
            break;
        }
        temp /= 10;
    }

    if(flag)
        printf("%d is a Duck Number.\n", num);
    else
        printf("%d is not a Duck Number.\n", num);

    return 0;
}
#endif

#if 0

bool check_duck(int num)
{
    while(num)
    {
        if(num % 10 == 0)
        {
            return true;
        }
        num /= 10;
    }
    return false;
}

int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    bool flag = check_duck(num);

    if(flag)
        printf("%d is a Duck Number.\n", num);
    else
        printf("%d is not a Duck Number.\n", num);

    return 0;
}

#endif

/*
6. Write a program to check whether a given number is Happy Number ?
    
    Input: 19
    Output: Happy Number
    
-> For 19: 1^2+9^2 = 82, then 8^2+2^2 = 68, then 6^2+8^2 = 100, then 1^2+0^2+0^2 = 1. 
Since the process end at 1, 19 is a Happy Number.
*/

#if 0
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;
    int squ = 0;

    while(temp > 0)
    {
        int rem  = temp % 10;
        temp /= 10;
        squ += (rem * rem);

        if(temp == 0)
        {
            if(squ == 1)
            {
                printf("This number is Happy.\n");
                break;
            }
            else if(squ == 4)
            {
                printf("This number is Unhappy.\n");
                break;
            }
            else
            {
                temp = squ;
                squ = 0;
            }
        }
    }
    return 0;
}
#endif

/*
7. Write a program to find the largest digit present in a given integer.

For the number 4829, let's look at all of its individual digits: 4, 8, 2, and 9. 
Comparing them, 9 is the highest value among them. Therefore, the largest digit is 9.
    
INPUT: 4829;
OUTPUT: 9 is a Largest Digit;
*/

#if 0

int main()
{
    int num;
    printf("Enter a numbers: ");
    scanf("%d", &num);
    
    int max, min;
    max = num % 10;
    num /= 10;
    
    while(num > 0)
    {
        min = num % 10;
        num /= 10;
        
        if(max < min)
            max = min;
        
    }

    printf("Largest Digit: %d\n", max);

    return 0;
}

#endif

/*
8. Write a program to check whether a given year is a leap year or not ?
    
    Input: 2024
    Output: 2024 is a Leap Year.
    
-> Given an integer year, write a function to determine whether it is a leap year or a common (non-leap) year.
    In the Gregorian calendar, a leap year has 366 days instead of the usual 365, adding an extra day to the end of February (February 29th). 
        
The rules to determine a leap year are as follows:
    1. The year must be evenly divisible by 4.
    2. If the year is evenly divisible by 100, it is not a leap year, unless it is also evenly divisible by 400.
*/

#if 0
int main()
{
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);

    if((year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0)))
        printf("%d is a Leap Year\n", year);
    else
        printf("%d is not a Leap Year\n", year);
    
    return 0;
}
#endif

/*
9. Write a program that checks wether a given number is a Neon Number. ?

    INPUT: 9 -> 9*9 -> 81; sum -> 8+1 => 9; sum == input; then this Neon Number;
    else,
    then this is not Neon Number;
*/

#if 0

int main()
{
    int num;
    int sum = 0;

    printf("Enter the number: ");
    scanf("%d", &num);
    
    int temp = num * num;

    while(temp)
    {
        sum += temp % 10;
        temp /= 10;
    }

    if(num == sum)
        printf("Neon Number\n");
    else
        printf("Is not a Neon Number\n");

    return 0;
}

#endif

#if 0

bool check_neon(int num)
{
    int sum = 0, temp = num * num;

    while(temp)
    {
        sum += temp % 10;
        temp /= 10;
    }

    if(sum == num) return true;
    else return false;
}

int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    bool flag = check_neon(num);

    if(flag)
        printf("Neon Number\n");
    else
        printf("Is not a Neon Number\n");

    return 0;
}

#endif

/*
10. Write a program that checks wether a given number is a Niven Number. ?

    INPUT: 18 -> sum -> 1+8 => 9; 18 % 9 == 0; then this Niven Number;
    INPUT: 19 -> sum -> 1+9 => 10; 19 % 10 != 0; then this is not Niven Number;
*/

#if 0
int main()
{
    int num;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    int temp = num;

    while(temp)
    {
        sum += temp % 10;
        temp /= 10;
    }

    if(num % sum == 0)
        printf("Niven Number.\n");
    else
        printf("Is not a Niven Number.\n");

    return 0;
}
#endif

#if 0

void check_niven(int num, int *sum)
{
    int temp = num;

    while(temp)
    {
        *sum += temp % 10;
        temp /= 10;
    }
}

int main()
{
    int num;
    int sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    
    check_niven(num, &sum);

    if(num % sum == 0)
        printf("Niven Number.\n");
    else
        printf("Is not a Niven Number.\n");

    return 0;
}
#endif

/*
11. Write a program that checks wether a given number is a spy number. ?

INPUT: 1124 -> OUTPUT: Spy Number.
INPUT: 4567 -> OUTPUT: Is not a Spy Number.
*/

#if 0
int main()
{
    int num;
    int sum = 0;
    int pro = 1;

    printf("Enter a Number: ");
    scanf("%d", &num);

    while(num)
    {
        sum += num % 10;
        pro *= num % 10;
        num /= 10;
    }

    if(sum == pro)
        printf("Spy Number\n");
    else
        printf("Is not a Spy Number\n");

    return 0;
}
#endif

#if 0

void check_spy(int num, int *sum, int *pro)
{
    while(num)
    {
        *sum += num % 10;
        *pro *= num % 10;
        num /= 10;
    }
}

int main()
{
    int num;
    int sum = 0;
    int pro = 1;

    printf("Enter a Number: ");
    scanf("%d", &num);

    check_spy(num, &sum, &pro);

    if(sum == pro)
        printf("Spy Number.\n");
    else
        printf("Is not a Spy Number.\n");

    return 0;
}
#endif

/*
12. Write a program to check whether a given number is a Strong Number.
(Note: A Strong Number is a number whose sum of the factorials of its digits is equal 
to the number itself).
    
For 145, let's find the factorial of each digit:
    1! = 1
    4! = 4 x 3 x 2 x 1 = 24
    5! = 5 x 4 x 3 x 2 x 1 = 120
    
Adding them together gives 1 + 24 + 120 = 145. 
Since the sum of the factorials equals the original number, 145 is a Strong Number.
    
INPUT: 145;
OUTPUT: Strong Number;
*/

#if 0
int main()
{
    int num, sum = 0, fact = 1;
    printf("Enter the number: ");
    scanf("%d", &num);

    int temp = num;

    while(temp)
    {
        int rem = temp % 10;
        while(rem != 0)
        {
            fact *= rem--;
        }
        sum += fact;
        fact = 1;
        temp /= 10;
    }

    if(sum == num)
        printf("%d is a Strong Number.\n", num);
    else
        printf("%d is not a strong Number.\n", num);

    return 0;
}
#endif

#if 0

void check_strong(int num, int *sum)
{
    int temp = num, fact = 1;
    while(temp)
    {
        int rem = temp % 10;
        while(rem != 0)
        {
            fact *= rem--;
        }
        *sum += fact;
        fact = 1;
        temp /= 10;
    }
}

int main()
{
    int num, sum = 0;
    printf("Enter the number: ");
    scanf("%d", &num);

    check_strong(num, &sum);

    if(sum == num)
        printf("%d is a Strong Number.\n", num);
    else
        printf("%d is not a Strong Number.\n", num);

    return 0;
}

#endif

/*
13. Write a program to find the sum of even digits and odds ?

INPUT: 12345; 
OUTPUT: Sum of Even digits = 6;
        Sum of Odd digits = 9;
*/

#if 1

int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int even = 0, odd = 0;

    while(num)
    {
        int rem = num % 10;

        if(rem % 2 == 0)
            even += rem;
        else
            odd += rem;

        num /= 10;
    }

    printf("Sum of even digits = %d\n", even);
    printf("Sum of odd digits = %d\n", odd);

    return 0;
}

#endif

