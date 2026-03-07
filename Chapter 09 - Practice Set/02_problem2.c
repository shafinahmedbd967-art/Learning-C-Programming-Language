#include <stdio.h>

struct vector
{
    int x;
    int y;
};

// Function to add two vectors
struct vector sumVector(struct vector v1, struct vector v2)
{
    struct vector result;
    result.x = v1.x + v2.x;
    result.y = v1.y + v2.y;
    return result;
}

int main()
{
    struct vector v1, v2, sum;

    // Assign values
    v1.x = 2;
    v1.y = 3;

    v2.x = 4;
    v2.y = 5;

    // Call function
    sum = sumVector(v1, v2);

    // Print result
    printf("Sum of vectors: (%d , %d)", sum.x, sum.y);

    return 0;
}