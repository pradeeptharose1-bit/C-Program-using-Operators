///DEVELOP SIMPLE C PROGRAMS USING OPERATORS AND EXPRESSIONS ///
#include <stdio.h>
int main()
{
int a,b,choice,res;
printf("\n=====OPERATORS AND EXPRESSIONS=====");
printf("Enter the first number:");
scanf("%d",&a);
printf("Enter the second number");
scanf("%d",&b);
printf("\n---MENU---");
printf("\n1. ADDITION");
printf("\n2. SUBTRACTION");
printf("\n3. MULTIPLICATION");
printf("\n4. DIVISION");
printf("\n5. MODULUS");
printf("Enter your choice");
scanf("%d",&choice);
switch(choice)
{
case1:
res=a+b;
printf("Result=%d",res);
break;
case 2:
res=a-b;
printf("Result=%d",res);
break;
case 3:
res=a*b;
printf("Result=%d",res);
break;
case 4:
If(b!=0)
{
res=a/b;
printf("Result=%d",res);
}
else
{
printf("Division by zero is not possible.");
}
break;
case 5
if(b!=0)
{
res=a%b;
printf("Result=%d",res);
}
else
{
printf("Modulus by zero is not possible);
}
break;
default:
printf("Invalid choice.");
}
return 0;
}
}
