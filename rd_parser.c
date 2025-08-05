//implementation od recursive decent parser by c program 

#include<stdio.h>
int j=0;
char input[50];
int T();
int T1();
int E1();
int F();	
int E()
	{
		if(T()==1)
		{
			printf("expanding E->TE'\n");
			if(E1()==1)
			{
				return 1;
			}
			else
			{
				return 0;
			}
		}
		else
		{
			return 0;
		}
	}
int E1()
	{
		
		if(input[j]=='+')
		{
			printf("expanding E1->+TE'\n");
			printf("consuming +\n");
			j++;
			if(T()==1)
			{
	
				if(E1()==1)
				{
					return 1;
				}
				else
				{
				return 0;
				}
			}
			else
			{
				return 0;
			}
		}
		else
		{
			printf("expanding E1->e\n");
			return 1;
		}
	}
int T()
	{
		if(F()==1)
		{
			printf("expanding T->FT'\n");
			if(T1()==1)
			{
				return 1;
			}
			else
			{
				return 0;
			}
		}
		else
		{
			return 0;
		}
	}
	
int T1()
	{
		if(input[j]=='*')
		{
						printf("expanding T1->*FT1'\n");
					printf		("* consumed\n");
					j++;
			if(F()==1)
			{
				if(T1()==1)
				{
					return 1;
				}
				else
				{
					return 0;
				}
			}
			else
				{
					return 0;
				}
		}
		else
		{
						printf("expanding T1->e\n");
			return 1;
		}
	}
	
int F()
	{
		if (input[j]=='(')
		{
						printf("expanding F->(E)'\n");
			printf("( consumed\n");
			j++;
			if(E()==1)
			{
				if (input[j]==')')
				{
					printf("( consumed\n");
					j++;
				}
				else
				{
				return 0;
				}
			}
			else
			{
				return 0;
			}
		}
		else if(input[j]=='i')
		{
					printf("expanding F->i'\n");
			printf("consume I\n");
			j++;
			return 1;
		}
		else
		{
			return 0;
		}
	}
	
	
	

int main()
{

	printf("Enter the input string\n");
	scanf("%s",input);
	printf("the input is %s",input);
	
	
	if(E()==1&&input[j]=='\0')
	{

		printf("input string %s is accepted\n",input);
	}
	else
	{
		printf("the input string %s is rejected\n",input);
	}
}
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
