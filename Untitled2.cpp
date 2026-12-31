#include<stdio.h>
#include<conio.h>
int main()
{
int i,j,space;
for(i=1;i<=4;i++)
{
for(space=1;space<=4-i;space++)
{
printf(" ");
}
for (j=1;j<=i;j++)
{
	printf("%d",i*j);
}
}
{
printf("\n");
}
getch();
return 0;
}
