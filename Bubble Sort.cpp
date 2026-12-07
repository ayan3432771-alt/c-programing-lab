//w.c.p to perform bubble sort
#include<stdio.h>
int main(){
    int i,j,n,temp;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter elements :");
    for(i=0;i<n;i++){   
	 scanf("%d",&a[i]);
}
    //Bubble sort
     for(i=0;i<n;i++){ 
     for(j=0;j<n-i;j++){
	  if(a[j]>a[j+1]){
	     temp=a[j];
	     a[j]=a[j+1];
	     a[j+1]=temp;
	  }
	}
	printf("sorted array:");
	for(i=0;i<n;i++){
		 printf("%d",a[i]);
	}
 printf("\n");
 return 0;
 }
}



 


	     
    
 

 
    
    


