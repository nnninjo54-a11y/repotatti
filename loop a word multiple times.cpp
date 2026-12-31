#include<stdio.h>
#include<conio.h>
int main ()
{
int i,n;
char a[9999];
printf("enter the word that you want to display multiple times");
scanf("%s",&a);
printf("enter how many times you want to repeat the given word");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
	printf("%s\n",a);
}
getch();
return 0;
}

