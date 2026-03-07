#include <stdio.h>

// Structure for 2D Vector
struct vector
{
    int x;
    int y;
};

int main()
{
    struct vector v1;

    // Assign values
    v1.x = 3;
    v1.y = 5;

    // Print the vector
    printf("Vector is (%d , %d)", v1.x, v1.y);

    return 0;
}