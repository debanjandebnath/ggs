#include<stdio.h>
int main (){
	int i,n,m,t,f,a[100];
	printf("enter the length of the array : ");
	scanf("%d", &n);
	printf("enter the values is the Array: ");
	for(i=0;i<n;i++){
		scanf("%d", &a[i]);
	}
	for(i=0;i<n-1;i++){
		m=i;
		for(f=i+1;f<n;f++){
		if(a[m]>a[f]){
			m=f;
		}
	}
	t=a[i];
	a[i]=a[m];
	a[m]=t;
	
	} for(i=0;i<n;i++){
		printf("%d",a[i]);
	}return 0;
}
