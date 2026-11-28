#include<stdio.h>
#include<stdlib.h>
int main()
{
int a, b, res;
char op;
printf("\nEnter a simple arithmetic expression: ");
scanf("%d %c %d", &a, &op, &b);
switch(op)
{
case '+': res = a + b;
break;
case '-': res = a - b;
break;
case '*': res = a * b;
break;
case '/': if(b!=0)
res = a / b;
else
{
printf("division by zero is not possible");
exit(0);
}
break;
case '%': res = a % b;
break;

default: printf("illegal operator");
exit(0);

}
printf("\n %d %c %d = %d", a, op ,b, res);
return 0;
}
