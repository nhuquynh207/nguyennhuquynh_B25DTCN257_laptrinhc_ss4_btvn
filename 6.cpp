#include <stdio.h>
#include <math.h>
int main (){
	int so_cu,so_moi;
	printf("Nhap vao so cong to cu:");
	scanf("%d",&so_cu);
	printf("Nhap vao so cong to moi:");
	scanf("%d",&so_moi);
	int so_dien;
	so_dien=so_moi-so_cu;
	printf("\nSo dien da tieu thu:%d kWh",so_dien);
	float tien=0;
	
	if (0<=so_dien && so_dien<50){
		tien=so_dien*10000;
		printf("\nSo tien phai tra la:%.0f VND",tien);
	}else if (so_dien<100) {
		tien=50*10000+(so_dien-50)*15000;
		printf("\nSo tien phai tra:%.0f VND",tien);
	}else if (so_dien<150){
		tien=50*10000+50*15000+(so_dien-100)*20000;
		printf("\nSo tien dien phai tra la:%.0f VND",tien);
	}else if(so_dien<200){
		tien=50*10000+50*15000+50*20000+(so_dien-150)*25000;
		printf("\nSo tien dien can tra la:%.0f VND",tien);
	}else {
		tien=50*10000+50*15000+50*20000+50*25000+(so_dien-200)*30000;
		printf("\nSo tien dien can tra la:%.0f VND",tien);
	}
	

	
}

