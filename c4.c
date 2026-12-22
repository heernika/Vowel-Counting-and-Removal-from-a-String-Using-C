#include <stdio.h>

// Calculates ages and stores them through pointers
void findAges(int sum, int *alex, int *bob) {
    *bob = (sum - 5) / 2;
    *alex = *bob + 5;
}

int main() {
    int sum, alexAge, bobAge;

    printf("Enter the sum of their ages: ");
    scanf("%d", &sum);

    if (sum < 5 || (sum - 5) % 2 != 0) {
        printf("Error: Invalid sum. (sum - 5) must be a non-negative even number.\n");
        return 0;
    }

    findAges(sum, &alexAge, &bobAge);

    printf("Alex's age: %d\n", alexAge);
    printf("Bob's age: %d\n", bobAge);

    return 0;
}
