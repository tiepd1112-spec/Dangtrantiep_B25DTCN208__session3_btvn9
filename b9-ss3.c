#include <stdio.h>
#include <math.h>
int main(){
	float n,A;
	printf("Nhap n=");
	scanf("%f",&n);
	  if (n <= 1) {
        printf("Vui long nhap n lon hon 1!\n");
        return 0;
    }
    A =(1/((n-1)*n)) + (1/(n*(n+1)))+(1/((n+1)));
    printf("A=%2f\n",A);
    return 0;
    
    
    
	
}

