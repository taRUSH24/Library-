#include <stdio.h>

void calculate_fine(int days) {
    if (days <= 5) {
        printf("Fine ₹%.2f\n", days * 2.0);
    } else if (days <= 10) {
        printf("Fine ₹%.2f\n", 10 + (days - 5) * 5.0);
    } else if (days <= 30) {
        printf("Fine ₹%.2f\n", 10 + 25 + (days - 10) * 10.0);
    } else {
        printf("Membership Cancelled\n");
    }
}

int main() {
    int days;
    printf("Enter the number of days: ");
    scanf("%d", &days);
    calculate_fine(days);
    return 0;
}
