#include<stdio.h>
#include<conio.h>
int main()
{
int sum,digit,num ;
printf ("enter any number");
scanf ("%d,&num");
while(num>0)
{
digit=num%10;
}
if(digit%2!=0)
{
	sum= sum+digit;
	{
	num=num/10;
}
printf("the sum of the odd numberes in the number is:%d",sum);
getch();
return 0;
}


