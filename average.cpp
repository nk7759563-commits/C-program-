// w.a.c.p to find average number in an array
#include<stdio.h>
int main()
{
	int a[100],n,i,sum=0;
	float avg;
	printf("enter the number of elements:");
	scanf("%d",&n);
	printf("enter the array elements:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		sum=sum+a[i];
	}
	avg=(float)sum/n;

printf("Average =%.2f",avg);
return 0;
}

