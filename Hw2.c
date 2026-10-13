

#include <stdio.h>
#include <math.h>

// a. Write a program to print the average of 3 numbers.

// int main()
// {
// float a,b,c;
// printf("enter the numbers\n :");
// scanf("%f", & a);
// printf("enter the numbers\n :");
// scanf("%f", & b);
// printf("enter the numbers\n :");
// scanf("%f", & c);

// printf("average of all numbers: %f ",  a+b+c /3);
// return 0;


// }

// b. Write a program to check if given character is digit
// or not.

// int main()


// {
//  char ch;

//  printf("enter the ch : ");
//     scanf("%c", &ch);

//     // it shows the only charcter value of their first number

//  if(ch >= '0' && ch<= '9'){
//     printf("charcter is a digit");
//  }
//     else
//         {
//             printf("charcter is not a digit");
//         }
    
 

//     return 0;
// }


// c. Write a program to print the smallest number of two.





int main()
{
    int a, b;

    printf("Enter the first number: ");
    scanf("%d", &a);

    printf("Enter the second number: ");
    scanf("%d", &b);

    if (a < b)
    {
        printf("The smallest number is: %d\n", a);
    }
    else if (b < a)
    {
        printf("The smallest number is: %d\n", b);
    }
    else
    {
        printf("Both numbers are equal.\n");
    }

    return 0;
}
