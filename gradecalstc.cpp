#include<stdio.h>
int main(){
	int i; 
	char grade;
	printf("enter number to check grade : ");
	scanf("%d",&i);
	if(i>0&&i<100){
	switch(i/10){
		case 10:
		case 9:	
		case 8:
			grade = 'A';
			break;
		case 7:
		case 6:	
			grade = 'B';
			break;
		case 5:	
			grade = 'C';
			break;
		case 4:	
			grade = 'D';
			break;
		default:
			grade = 'F';
	}
	 printf("Grade %c", grade);
			
}else{
	printf("invalid input");
}	
    return 0;
}  