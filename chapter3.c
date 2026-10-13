// Conditonal Statements

#include<stdio.h>

// Ternary operator

// int main()
// {
//    int num;
//    printf("enter the num: ");
//    scanf("%d", & num);
     
//     num>=80 ? printf("you are great student") : printf("you are not good");
    
//     return 0;
// }


//  switch operator

int main()
{
   char day;
    printf("enter the day: ");
    scanf("%c", & day);

    switch (day)
    {
    case 's' :printf("saturday");
        break;
    case 'm' :printf("sunday");
        break;
    case 'd' :printf("monday");
        break;
    
    default: printf("not a valid day");
        break;
    }

  
}
