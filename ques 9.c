#include <stdio.h>

void pointerSwappingOperations() {
    int a = 100, b = 200, c = 300;
    int *p1 = &a, *p2 = &b, *p3 = &c;

    printf("Pointer Swapping and Operations\n");
    printf("Initial values: a=%d, b=%d, c=%d\n", a, b, c);

    
    int *temp = p1;
    p1 = p2;   
    p2 = p3;   
    p3 = temp; 

   
    *p1 = *p1 + 50;    
    *p2 = *p2 - 100;
    *p3 = *p3 * 2;    

    printf("After first operations: a=%d, b=%d, c=%d\n", a, b, c);

    
    p1 = &c;
    p2 = &a;
    p3 = &b;

    
    *p1 = *p1 + *p3;  
    *p2 = *p2 - 50;   
    *p3 = *p3 * 2;   

    printf("Final values: a=%d, b=%d, c=%d\n", a, b, c);
}

int main() {
    pointerSwappingOperations();
    return 0;
}

