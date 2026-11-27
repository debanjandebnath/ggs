//WACP to find the largest value in an array
#include<stdio.h>
int main(){
	int i, j;
	int a[5];
	printf("enter the values in Array:\n");
	for(i=0;i<5;i++){
		scanf("%d",&a[i]);
	} j=a[0];
	for(i=1;i<5;i++){
		if(j<a[i]){
			j=a[i];
		}
	}printf("the max value in the array is %d",j);
	
}
