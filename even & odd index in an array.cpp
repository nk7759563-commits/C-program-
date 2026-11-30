// W.a.c.p to find the sum of even indexed and odd indexed elements seperately.
#include<stdio.h>
int main()
{
	int n,i,sum1=0,sum2=0;
	printf("Enter the size of the array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter the array elements:");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		if(i%2==0){
		
		 sum1=sum1+a[i];
	}
		else
		{
		
		 sum2=sum2+a[i];
	}
	}
	printf("Sum of even index=%d",sum1);
	printf("\nSum of odd index=%d",sum2);
	return 0;
	
	
	
}
