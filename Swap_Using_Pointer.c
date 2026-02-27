
#include <stdio.h>

int main(){

    int x = 10; 
    int y = 20; 
    int z = 30;

    int *px = &x; 
    int *py = &y;
    int *pz = &z;

    printf("Before swap : \n");
    printf(" x = %d, y = %d , c = %d \n",*px, *py, *pz );

    printf("Address are : \n");

    printf("Address of px : %p\n", px);
    printf("Address of py : %p\n", py);
    printf("Address of pz : %p\n", pz);

    int temp = *px;
    *px = *pz;
    *pz = temp;

    printf("After swapping : \n");
    printf(" x = %d, y = %d , c = %d \n",*px, *py, *pz );

    printf("Address (should be same): \n");

    printf("Address of px : %p\n", px);
    printf("Address of py : %p\n", py);
    printf("Address of pz : %p\n", pz);


    return 0;
}

