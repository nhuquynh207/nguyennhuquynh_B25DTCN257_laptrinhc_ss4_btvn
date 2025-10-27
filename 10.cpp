#include <stdio.h>
#include <math.h>
int main (){
	int a,b,c,temp; //nhap vao ba so nguyen
	printf("Nhap so nguyen thu nhat:");
	scanf("%d",&a);
	
	printf("\nNhap so nguyen thu hai:");
	scanf("%d",&b);
	
	printf("\nNhap so nguyen thu ba:");
	scanf("%d",&c);
	
	if (a>b) {
		temp=a;
		a=b;
		b=temp;
	}
	if(a>c){
		temp=a;
		a=c;
		c=temp;
	}
	if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }

    printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    return 0;
}
