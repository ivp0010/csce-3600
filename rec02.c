//Izaiah Perry
//ivp0010, 11701413
#include <stdio.h>
#include <stdlib.h>

int main(){

	int* int_ptr = (int*)malloc(sizeof(int) * 2);

	if (int_ptr == NULL){
		perror("Malloc failed exiting program");
		exit(-1);
	}

	printf("Enter value for first element: ");
	scanf("%d", &int_ptr[0]);
	printf("Enter value for second element: ");
	scanf("%d", &int_ptr[1]);
	printf("First element = %d\nSecond element = %d\n", int_ptr[0], int_ptr[1]);

	int_ptr[0] ^= int_ptr[1];
	int_ptr[1] ^= int_ptr[0];
	int_ptr[0] ^= int_ptr[1];

	printf("Swapped first element = %d\nSwapped second element = %d\n", int_ptr[0], int_ptr[1]);
	
	free(int_ptr);



	return 0;
}
