#include <stdio.h>
#include<stdio.h>
#include<conio.h>
int main()
{
  int choice;
  
  while(1)
  {
  	system("cls");
  	printf("\n1.Factorial\
	        \n2.Prime\
			\n3.Odd/Even\
			\n4.Exit\
			\n\nYour choice? ");
	scanf("%d",&choice);
  
  int i,f=1,n,c=0;
    switch(choice)
    {
    	case 1:
    		printf("\nEnter the number  ");
    		scanf(" %d",&n);
    		for(i=1;i<=n;i++)
    		{
    			f=f*i;
			}
			printf("\nFactorial of %d = %d",n,f);break;
		case 2:
			printf("\nEnter the number  ");
    		scanf(" %d",&n);
    		for(i=1;i<=n;i++)
    		{
    			if(n%i==0)
    			c++;
			}
			if(c==2)
			printf("\n%d is Prime number",n);
			printf("\n%d is Not Prime number",n);
			break;
			
		case 3:
			printf("\nEnter the number  ");
    		scanf(" %d",&n);
			if(n%2==0)
			printf("\n%d is Even number");
			else
			printf("\n%d is Odd number");
			break;
		
		case 4:
			exit(1);
		
		default: printf("\nInvalid choice");
			
	}
	getch();
	}
  

  
  return 0;
}

