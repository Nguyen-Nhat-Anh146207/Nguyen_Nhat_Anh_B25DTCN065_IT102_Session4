#include <stdio.h>
int main(){
	int number;
	printf("Moi ban nhap vao mot so nguyen: ");
	scanf(" %d",&number);
	if(number > 0){
		printf("Day la so duong");
	} else{
		printf("Day la so am");
	}
	return 0;
}
