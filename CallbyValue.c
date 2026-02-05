// Call by Value

/*
Call by Value
--------------
A copy of the variable is passed to the function, so original value does not change.
*/

#include <stdio.h>

void change(int x) {
    x = 20;
}

int main() {
    int a = 10;
    change(a);
    printf("Value of a = %d", a);
    return 0;
}
