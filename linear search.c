#include<stdio.h>
 int main(){
	int i,n,key,a[4];
	printf("enter the key to find");
	scanf("%d",&key);
	printf("enter the size of an array");
	scanf("%d",&n);
	for( i=0;i<n;i++){
		
		printf("enter the elements in an array");
		scanf("%d",&a[i]);
		
	 }
	for( i=0;i<n;i++){
		if(a[i]==key){
			printf("element found at index i %d",i);
			break;
		 }
	 }
	
 }

