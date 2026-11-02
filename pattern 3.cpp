/*write a c programme to print the given pattern:- in triangle format*/
#include <stdio.h>
int main(){
	int c,i,j;
	printf("enter the value of j :-");
	scanf("%d",&j);
	for(c=j;c>=1;c-=2){
	printf("\n");
	for(i=1;i<=c;i++){
		printf("%d",i);
}
	}return 0;
} 
