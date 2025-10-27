#include <stdio.h>

int main(){
	int nb1;
	printf("Nhap mot so nguyen: ");
	scanf("%d", &nb1);
	
	if(nb1%3==0 & nb1%5==0){
		printf("So vua nhap chia het cho ca 3 va 5");
	} else if (nb1%3==0) {
		printf("So vua nhap chia het cho 3");
	} else if (nb1%5==0) {
		printf("SO vua nhap chia het cho 5");
	} else {
		printf("So vua nhap khong chia het cho ca 3 va 5");
	}
	return 0;
}

