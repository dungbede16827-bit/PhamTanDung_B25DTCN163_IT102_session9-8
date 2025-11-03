#include <stdio.h>
#include <math.h>
	int laSoNguyenTo(int x){
		if(x<2) 
	return 0;
	for(int i=2;i <= sqrt(x);i++ ) {
		if (x%i==0)
		return 0; 
	}
	return 1;
	}
	
int main () {
	int n,arraynumber[100];
	
	printf("nhap so phan tu cua mang  = ");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++) {
		printf("nhap phan tu thu %d :",i+1);
		scanf("%d",&arraynumber[i]);
}


	
	int sum=0;
	printf("cac so nguyen to trong mang la : \n");
	for(int i =0 ;i <n;i++){
		if(laSoNguyenTo(arraynumber[i])) {
			printf(" %d ",arraynumber[i]);
			sum += arraynumber[i];
		}
		
	}
		printf("Tong cac so nguyen to trong mang la: %d \n ", sum);

	return 0;
}
