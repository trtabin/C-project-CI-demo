#include <stdio.h>
#include "math_utils.h"

int main() {
    int x = 10;
    int y = 5;

    printf("Calculations:\n");
    printf("%d + %d = %d\n", x, y, add(x, y));
    printf("%d - %d = %d\n", x, y, subtract(x, y));
    
    return 0;
}