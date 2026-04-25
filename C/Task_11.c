#include<stdio.h>
#include<conio.h>

void main()
{
	int A,B,C;
	for(A=5;A>=1;A++){
		for(C=1;C<=A;C++){
			printf("  ");
		}
		for(B=1;B<=A;B++){
			printf("# ");
		}
		printf("\n");
	}
	
	
	getch();
}
