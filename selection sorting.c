#include<stdio.h>
#include<string.h>

int main()
{
	int a[100],i,j,n,temp,min;
	printf("enter no of arrays values:\n");
	scanf("%d",&n);
	printf("Enter %d elements to array:\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		min=i;
			for(j=i+1;j<n;j++)
				{
					if(a[j]<a[min])
						min=j;
				}
				if(i!=min)
				{
					temp=a[i];
					a[i]=a[min];
					a[min]=temp;
				}
				
	}
	printf("the sorted array is:");
		for(i=0;i<n;i++)
			printf("%d ",a[i]);
	return 0;
}
