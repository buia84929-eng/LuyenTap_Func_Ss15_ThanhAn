#include<stdio.h>
  int tinhHieu(int a, int b){
  	 int hieu = a - b;
  	 return hieu;
  	}

  int tinhTich(int a, int b){
  	int tich = a*b;
  	return tich;
  	}
  	 int main(){
  	 	int x, y;
  	 	printf("nhap so thu nhat:\n ");
  	 	scanf("%d",&x);
  	 	printf("nhap so thu hai:\n ");
  	 	scanf("%d",&y);
  	 	int ketqua = tinhHieu(x, y);
  	 	printf("hieu cua %d va %d la:%d\n", x, y, ketqua);
  	 	int kq = tinhTich(x, y);
  	 	printf("tich cua %d va %d la:%d\n", x, y, kq);

  	 	return 0;
  	}
