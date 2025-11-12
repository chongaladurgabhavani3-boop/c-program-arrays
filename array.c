#include<stdio.h>
int main()
{
	int n,i;
	printf("enter n value");
	scanf("%d",&n);
	int r[n];
	printf("enter array");
	for(i=0;i<n;i++)
	{
		scanf("%d",&r[i]);
	}
	for(i=0;i<n;i++)
	{
		printf("%d",r[i]);
	}
	
	return 0;
	
	
}