#include <stdio.h>
#include <stdlib.h>

int main()
{
	double myDoubleArray1[6]; //Reserve space for 6 doubles. The values are uninitialized.
	int myIntArray[6] = { 10, 9, 8, 7, 6, 5 }; //6 ints holding 10 through 5, at index 0 through 5.
	int zeroArray[45] = { 0 }; //45 ints, all initialized to 0.
	int x = myIntArray[4]; //x=6. Index 4 is the fifth element of the array, which is 6.
	int y = zeroArray[45]; //Out of bounds access. The last index of zeroArray is 44, so this is undefined behavior.
	myIntArray[6] = x; //Out of bounds access. The last index of myIntArray is 5, so this is undefined behavior.
	long z = myIntArray; //z holds the address of the first element of myIntArray. This is valid, but may not be what is intended. 
	                     //The type of z should be int* to hold the address of an int array.

    return 0;
}