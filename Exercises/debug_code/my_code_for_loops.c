#if 1

/*
1. Write a c program that accepts a positive integer N and calculates the sum of all
numbers from 1 to N. However, numbers divisible by both 3 and 5 must be excluded
form the sum. Display the final sum.

for N = 50, exclude the numbers 15, 30, and 45 because they are divisible by both 3 and 5.

Input: 50;

Output: sum = 1185;
*/

#include<stdio.h>

#if 1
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

#if 1

void get_sum_div_3_5(int num, int *sum)
{
    for(int i = 1; i <= num; i++)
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

#if 1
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


#if 1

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

#if 1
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

#if 1 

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

#if 1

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

#if 1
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

#if 1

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

#if 1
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

#if 1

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

#if 1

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

#if 1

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

#if 1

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

#if 1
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

#if 1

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

#if 1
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

#if 1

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

#if 1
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

#if 1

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

/*
Pattern Printing

1
2 3
3 4 5
5 6 7 8
*/

#if 1

int main()
{
    int lines;
    printf("Enter the Number: ");
    scanf("%d", &lines);

    int start = 1;

    for(int i = 1; i <= lines; i++)
    {
        int num = start;
        for(int j = 1; j <= i; j++)
        {
            printf("%d ", num);
            num++;
        }
        printf("\n");

        if(num == 2)
            start++;
        else
            start = num - 1;
    }
    return 0;
}

#endif


/*
Pattern Printing

1
1 2
1 2 1
1 2 1 2
*/

#if 1

int main()
{
    int lines;
    printf("Enter the lines: ");
    scanf("%d", &lines);

    for(int i = 1; i <= lines; i++)
    {
        int state = 1;
        for(int j = 1; j <= i; j++)
        {
            printf("%d ", state);
            
            if(state == 2)
                state = state - 1;
            else
                state++;
        }
        printf("\n");
    }
    return 0;
}

#endif


/*
Car (Speed Control Simulation)
Simulate a car with:
Start
Stop
Accelerate
Decrease speed
*/

#if 1
int main()
{
    int speed = 0, choice;

    do
    {
        printf("\n1. Start Car\n2. Stop Car\n3. Accelerate\n4. Decrease Speed\n5. Exit\n");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: speed = 10;
                    printf("Car started. Speed = %d\n", speed);
                    break;
            case 2: speed = 0;
                    printf("Car Stopped.\n"); 
                    break;
            case 3: speed += 10; 
                    printf("Speed = %d\n,", speed);
                    break;
            case 4: if(speed >= 10)
                        speed -= 10;
                    printf("Speed = %d\n", speed);
                    break;
        }       
    }while(choice != 5);

    return 0;
}
#endif

/*
Fahrenheit to Celsius (start / stop / Increment)
*/

#if 1
int main()
{
    int start, stop, step;
    printf("Enter start stop increment: ");
    scanf("%d %d %d", &start, &stop, &step);

    for(int f = start; f <= stop; f += step)
    {
        float c = (f - 32) * 5.0 / 9.0;
        printf("%d F = %.2fC\n", f, c);
    }
}
#endif

/*
prime number upto m and n
*/

#if 1
int is_prime(int x)
{
    if(x < 2)
        return 0;
    if(x == 2)
        return 1;
    if(x % 2 == 0)
        return 0;

    for(int i = 3; i <= x / i; i+=2)
    {
        if(x % i == 0)
            return 0;
    }
    return 1;
}


int main()
{
    int start, end;
    printf("Enter the start and end: ");
    scanf("%d %d", &start, &end);

    if(start > end)
    {
        int temp = start;
        start = end;
        end = temp;
    }

    for(int i = start; i <= end; i++)
    {
        if(is_prime(i))
            printf("%d ", i);
    }

    return 0;
}

#endif

/*
Find Number of Days in a Given Month
12
The Number of days in the month 12 is 31
*/

#if 1
int main()
{
    int month;
    scanf("%d", &month);

    switch(month)
    {
        case 1:
        case 3:
        case 5:
        case 7:
        case 8:
        case 10:
        case 12:
            printf("The Number of days in the month %d is 31.\n", month);
            break;

        case 4:
        case 6:
        case 9:
        case 11:
            printf("The Number of days in the month %d is 30.\n", month);
            break;

        case 2:
            printf("The Number of days in the February month is 28 or 29 (depending on whether it's a leap year).\n");
            break;

        default:
            printf("Invalid month number. Please enter a number between 1 and 12.\n");
            break;
    }
    return 0;
}
#endif

/*
GCD (HCF)
*/

#if 1
int main()
{
    int a, b, min;

    printf("Enter two number: ");
    scanf("%d %d", &a, &b);

    min = a < b ? a : b;

    while(min)
    {
        if(a % min == 0 && b % min == 0)
        {
            printf("HCF = %d\n", min);
            break;
        }
        min--;
    }
    return 0;
}
#endif

/*
In programming and number theory, a magic number is a number where you repeatedly find the sum of its digits until a single digit is left. 
    If that final single digit is 1, the number is declared a magic number.

    INPUT: 1729;

    OUTPUT: Magic Number;
*/

#if 1
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;
    int sum = 0;

    while(temp)
    {
        sum += temp % 10;
        temp /= 10;

        if(temp == 0 && sum != 1)
        {
            if(sum <= 9)
            {
                printf("%d is not a magic number.\n", num);
                break;
            }
            else if(sum > 9)
            {
                temp = sum;
                sum = 0;
            }
        }
        else if(temp == 0 && sum == 1)
            printf("%d is a magic number.\n", num);
    }
    return 0;
}
#endif

/*
This program is designed to check whether a specific number (in this case, 376) is an Automorphic Number (a number whose square ends in the number itself).

INPUT: 376;
OUTPUT: Automorphic Number;
*/

#if 1
int main()
{
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num;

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
        printf("Yes\n");
    else
        printf("No\n");

    return 0;
}
#endif

/*
An Ugly number is a positive integer whose prime factors only include 2, 3, and 5.
by convention, 1 is also considered an ugly number.
*/

#if 1

bool isUgly(int num)
{
    if(num <= 0)
        return false;

    while(num % 2 == 0)
        num /= 2;
    while(num % 3 == 0)
        num /= 3;
    while(num % 5 == 0)
        num /= 5;

    return (num == 1);
}

int main()
{
    int num;

    printf("Enter an integer: ");
    scanf("%d", num);

    if(isUgly(num))
        printf("%d is an ugly number. \n", num);
    else
        printf("%d is not an ugly number. \n", num);

    return 0;
}

#endif

/*
Write a program to check whether a given number is an Abundant Number ? 

Input: 12
Output: This is an Abundant Number.

-> The proper divisors of 12 are 1, 2, 3, 4, and 6. Adding them gives 1+2+3+4+6 = 16, 
which is greater then 12, So 12 is an Abundant Number.
*/

#if 1

int main()
{
    int num;
    printf("Enter a Number: ");
    scanf("%d", &num);

    int sum = 0;

    for(int i = 1; i < num; i++)
    {
        if(num % i == 0)
            sum += i;
    }

    if(sum > num)
        printf("%d is an Abundant Number. \n", num);
    else
        printf("%d is not an Abundant Number. \n", num);

    return 0;
}

#endif

/*
Facatrial of the given number
*/
#if 1
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if(num < 0)
    {
        printf("Error: Invalid Input.\n");
        return 1;
    }

    unsigned long long fact = 1;
  
    for(int i = 1; i <= num; i++)
    {
        fact *= i;
    }

    printf("facatrial = %llu\n", fact);

    return 0;
}
#endif

/*
find the sum of 'n' odd natural numbers and display the number too.
*/

#if 1
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    int sum = 0;
    for(int i = 1; i <= num; i++)
    {
        if(i % 2)
            sum += i;
    }

    printf("Sum of odd numbers is = %d\n", sum);
    return 0;
}
#endif

#endif