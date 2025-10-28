#include<stdio.h>
int main(){
	float thuThap, thuePhaiDong;
	printf("Nhap muc thu thap (trieu dong): ");
	scanf("%f",&thuThap);
	if (thuThap <= 5)
	thuePhaiDong = thuThap * 0.05;
	else if (thuThap <= 10)
	thuePhaiDong = thuThap * 0.1;
	else
	thuePhaiDong = thuThap * 0.15;
	printf("So tien thue phai dong: %.2f trieu dong\n", thuePhaiDong);
	return 0;
}
