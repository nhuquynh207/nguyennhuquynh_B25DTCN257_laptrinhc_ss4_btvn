#include <stdio.h>
#include <math.h>
int main (){
	int a;
	printf("Nhap vao mot so nguyen:");
	scanf("%d",&a);
	if (a%3==0 && a%5==0){
		printf("so vua nhap chia het cho 3 va 5");
	}else if(a%5==0){
		printf("So vua nhap chia het cho 5");
	}else {
		printf("So vua nhap chia het cho 3 ");
	}
	
}
