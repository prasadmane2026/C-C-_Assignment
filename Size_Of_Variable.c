

#include <stdio.h>

int main() {

    printf("Size of short int datatype is : %zu bytes\n", sizeof(short int));
    printf("Size of int datatype is : %zu bytes\n", sizeof(int));
    printf("Size of long int datatype is : %zu bytes\n", sizeof(long int));
    printf("Size of long long int datatype is : %zu bytes\n", sizeof(long long int));
    printf("Size of unsigned int datatype is : %zu bytes\n", sizeof(unsigned int));
    printf("Size of float datatype is : %zu bytes\n", sizeof(float));
    printf("Size of double datatype is : %zu bytes\n", sizeof(double));
    printf("Size of long double datatype is : %zu bytes\n", sizeof(long double));
    printf("Size of char datatype is : %zu byte\n", sizeof(char));

    return 0;
}



/*

int and unsigned int have same size  (4 bytes)
int and long int have same size  (4 bytes)
int and float  have same size (4 bytes)
double and long long int have same size  (8 bytes)



 OUTPUT => 

Size of short int datatype is : 2 bytes
Size of int datatype is : 4 bytes
Size of long int datatype is : 4 bytes
Size of long long int datatype is : 8 bytes
Size of unsigned int datatype is : 4 bytes
Size of float datatype is : 4 bytes
Size of double datatype is : 8 bytes
Size of long double datatype is : 16 bytes
Size of char datatype is : 1 byte


*/