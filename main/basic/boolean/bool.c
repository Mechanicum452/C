#include <stdio.h>
#include <stdbool.h>


    //	variable = reusable container for a value.
    //		behaves as if it were the value it contains
    //
    //	int = whole numbers (4 bytes)
    //
    //	float = single precision decimal number (4 bytes)
    //
    //	double = double-precision decimal number (8 bytes)
    //
    //	char = single character (1 byte)
    //		char[] = array of characters (various size)
    //
    //	bool = true/false (1 byte, requires <stdbool.h>)
    


int main() {

    bool isOnline = true;
    bool isStudent = false;
    bool forSale = true;

    if(isOnline){
	printf("You are online.\n");
    }
    else{
	printf("You are offline.\n");
    }


    if(isStudent){
	printf("You are a student.\n");
    }
    else{
	printf("You are not a student.\n");
    }
    

    if(forSale){
	printf("That item is for sale.\n");
    }
    else{
	printf("That item is not for sale.\n");
    }


    return 0;
}
