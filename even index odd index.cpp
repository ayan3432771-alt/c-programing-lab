/*w.c.p to find the sum of even index and odd index elements seperately*/

#include<stdio.h>
int main()
{
  int a[10],i,n,s=0,s1=0;
  printf("Enter the size:");
  scanf("%d",&n);
   printf("Enter the elements:");
   for(i=0;i<n;i++)
   {
      scanf("%d",&a[i]);
  }
     printf("\npositive elements sum:");
     for(i=0;i<n;i++)
     {
	   if(a[i]%2==0)
      {
	     s=s+a[i];
	 }
	 else
	 {
	   s1=s+a[i];
}
}
printf("sum of even no.=%d/n",s);
printf("sum of odd no.=%d/n",s1);
 return 0;
}

	     
