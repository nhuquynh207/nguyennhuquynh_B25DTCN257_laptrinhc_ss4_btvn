#include <stdio.h>
#include <math.h>
int main(){
	int a;
	printf("nhap vao so nguyen a=");
	scanf("%d",&a);
	
	if(a % 2==0){
		printf("Day la so chan\n");
	}else{
		printf("Day la so le\n");
	}
	return 0;
}
