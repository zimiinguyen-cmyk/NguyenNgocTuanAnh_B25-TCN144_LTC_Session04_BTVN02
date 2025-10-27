#include <stdio.h>
#include <math.h>
 
int main() {
    int number;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &number);

    if (number % 2 == 0) {
        printf("%d la so chan");
    } else {
        printf("%d la so le");
    }

    return 0;
}

