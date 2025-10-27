#include <stdio.h>
#include <math.h>
int main (){
	int a,b,c; //nhap vao 3 so nguyen dai dien cho 3 canh cua tam giac
	printf("Nhap mot so nguyen dai dien cho canh a: ");
	scanf("%d",&a);
	
	printf("Nhap mot so nguyen dai dien cho canh b: ");
	scanf("%d",&b);
	
	printf("Nhap mot so nguyen dai dien cho canh c: ");
	scanf("%d",&c);
		if(a+b>c&&a+c>b&&b+c>a){
		printf("Do la 3 canh hinh tam giac");
	} else {
		printf("Khong phai 3 canh hinh tam giac");
	}
	
	return 0;
}
