// Array
#include <stdio.h>

int main() {
    int scores[5] = {88,92,79.95,84};

    printf("First score : %d\n", scores [0]);
    printf("Third score : %d\n", scores [2]);
    printf("Last score :%d\n", scores [4]);

    return 0;

}


//1D Array
#include <stdio.h>
int main() {
    int numbers[4] = {10, 20, 30, 40};

    // 1. Write operation (Modify)
    numbers[0] = 99;
    // 2. Read operation (Access)
    int val = numbers[2];

    //Outputs
    printf("Modified 1st element: %d\n", numbers[0]);
    printf("Read 3rd element stored in val: %d\n", val);

    return 0;
}


// Additional example
#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};

    // Array name is converted to a pointer to the first element
    printf("arr: %p\n", (void*)arr);
    printf("&arr[0]: %p\n", (void*)&arr[0]);

    // These are equivalent
    printf("arr[0] = %d\n", arr[0]);
    printf("*arr = %d\n", *arr);

    printf("arr[1] = %d\n", arr[1]);
    printf("*(arr+1) = %d\n", *(arr+1));

    return 0;
}



// 2D array Matrix
 #include <stdio.h>
 int main(){
     //Create a martrix with 2 rows and 3 columns
     int matrix [2][3] ={
         {101, 102, 103},
         {201, 202, 203}
     };

    int val = matrix[1][1];
    printf("THe value at matrix [1][1] is: %d\n", val); //Prints 202

    matrix[0][2] = 999;
    printf("The new value at matrix[0][2] is: %d\n", matrix [0][2]);

    return 0;
}

//String concept
 #include <stdio.h>

int main(){
    char name[5] = {'M', 'a', 'n'};
    char name1[] = "Man";

    printf("%c%c%c \n", name[0], name[1], name[2]);
    printf("%s", name1);

    return 0;
}


// String concept
#include <stdio.h>

int main() {

    // A list of 3 words. Each word can have up to 9 characters + 1 null terminator.
    char list[3][10] = {
        "Cat",
        "Computer",
        "Dog"
    };

    // Print an entire word using only the row index
    printf("Word at row index 0: %s\n", list[0]);
    printf("Word at row index 1: %s\n", list[1]);

    // Find a single letter using both indices
    printf("Letter at row 1, Col 3: %c\n", list[1][3]);

    return 0;
}

