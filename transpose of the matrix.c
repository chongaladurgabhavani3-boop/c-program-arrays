#include<stdio.h>
int main()
{
	int a[10][10],t[10][10],i,j,r,c;
	printf("enter the row and columns:");
	scanf("%d%d",&r,&c);
	printf("enter the elements into A matrix:");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			t[j][i]=a[i][j];
		}
	}
	printf("transpose of the matrix is\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",t[i][j]);
		}
		printf("\n");
	}
	return 0;
	
	
	
	
}