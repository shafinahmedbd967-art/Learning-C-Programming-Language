#include <stdio.h>
typedef struct emp{
    int salary;
    float score;
} Employee;

int main(){
    Employee e1;
    Employee* ptr = &e1;
    (*ptr).salary = 56;
    (*ptr).score = 45.3;

    // ptr->salary = 56;
    // ptr->score = 45.3;

    printf("The value of salary is %d and the value of score is %.2f \n", ptr->salary, ptr->score);
    
    return 0;
}



// Conclusion

// ✅ Array is preferred because:

// All elements are same data type (int)

// Easier access using index

// Uses less code and memory organization

// ❌ Structure is not preferred here because it is mainly used for different types of data.