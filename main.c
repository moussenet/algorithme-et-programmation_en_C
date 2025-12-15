#include <stdio.h> 
#include <stdlib.h> 
#include "SampleLib.h" 
int main( void ) { 
/*int result = power( 2, 3 ); 
printf( "2³ == %d\n", result ); 
result = fact( 6 ); 
printf( "6! == %d\n", result ); 
<<<<<<< HEAD
return EXIT_SUCCESS;
=======
return EXIT_SUCCESS;*/ 
>>>>>>> 8cdb7a8 (fichier main.c ajoute)

int first = 10;
int second = 20;
printf("first =%d, second = %d \n", first, second);
permutation(&first, &second);
printf("first = %d, second =%d \n", first, second);
return EXIT_SUCCESS;
}