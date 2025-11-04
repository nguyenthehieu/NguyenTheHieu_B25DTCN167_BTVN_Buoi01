#include <stdio.h>

int main() {
    int counter = 0;

    printf("Gia tri ban dau cua counter: %d\n", counter);
    counter++;
    
    printf("Sau khi tang (++): %d\n", counter);
    counter--; 
    
    printf("Sau khi giam (--): %d\n", counter);
    counter += 5;
    
    printf("Tang len 5 don vi: %d\n", counter);
    counter--;
    
    printf("Giam 1 lan nua: %d\n", counter);

    return 0;
}

