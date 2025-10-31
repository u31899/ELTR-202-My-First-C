#include <p18f4620.h>
#include <stdio.h>

int counter = 0;
int number = 0; // see below comment
/* later in the program, I thoguht it would be a good idea to increment the int "number" by 1. This way
The program will print the "number", which increments by 1 every time it goes through the loop
Trevor made a hint saying I already had an incrementing variable. This is "i" */

void main(void) {
	
	
		int i;								// when trying to run a program not on a microcontroller
		for(i = 10; i > 0; i--) {			// Will set i as 10, decrement i by 1. Will run until the statement i>0 is not true
			printf("HelloWorld! \t %d \n \n", i );	// prints HelloWorld! then drops down two lines
	}
	while(1); 								// This can be used to run the 'loop' just a single time. It makes the sim happy 
}
	

/* There was a point where the above program I had for(i = 10; i = 0; i--). This did not work 
because the loop only works when the control condition is true. If i = 10, then the condition 
i=0 is not true, because it is not 0, it's 10 */ 






/*int counter;
int true;

void main(void) {
// comment here
	counter = 0;
	if(true) {
	//something 
	while(true) {
		//something
		}			
	}
}


int input1 =0;
int input2;
int output1;
int output2;

*/
