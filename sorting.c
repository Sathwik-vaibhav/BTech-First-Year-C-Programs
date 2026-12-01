#include<stdio.h>
#include<string.h>

int main()
{
	int a[100],i,j,n,temp;
	printf("enter no of arrays values:\n");
	scanf("%d",&n);
	printf("Enter %d elements to array:\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j] > a[j+1])
			{
				temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
	printf("the sorted array is:");
		for(i=0;i<n;i++)
			printf("%d ",a[i]);
	return 0;
}	
