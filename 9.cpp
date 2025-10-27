#include <stdio.h>
#include <math.h>
int main (){
	int ngay,thang,nam;
	printf("Nhap ngay: ");
    scanf("%d",&ngay);
    printf("Nhap thang: ");
    scanf("%d",&thang);
    printf("Nhap nam: ");
    scanf("%d",&nam);
     int maxDay;

    if (thang < 1 || thang > 12) {
        printf("Ngay thang nam khong hop le");
        return 0;
    }
    if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
        maxDay = 31;
    } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        maxDay = 30;
    } else { 
        if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
            maxDay = 29;
        else
            maxDay = 28;
    }
    if (ngay >= 1 && ngay <= maxDay) {
        printf("Ngay thang nam hop le");
    } else {
        printf("Ngay thang nam khong hop le");
    }

    return 0;
    
  
}
