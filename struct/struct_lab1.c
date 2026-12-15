#include <stdio.h>

struct Student{
    int id;
    char grade;
    char name[20];
    int marks;
    char address[20];
};

int main(){
    //1. Create and initialize an instance of our struct
    struct Student s1 = {101, 'A', "Ram" , 20, "Ilam"};

    //2. READ and WRITE operations (Using the dot operator)
    printf("--- Student s1 Details---\n");
    printf("ID : %d\n", s1.id);
    printf("Grade: %c\n", s1.grade);
    printf("Name: %s\n", s1.name);
    printf("Marks: %d\n", s1.marks);
    printf("Address: %s\n", s1.address);

    //3. Memory Architecture Proof
    printf("Size of int id: %lu bytes\n", sizeof(s1.id));
    printf("Size of char grade: %lu byte\n", sizeof(s1.grade));
    printf("Size of char grade: %lu bytes\n", sizeof(s1.name));
    printf("Size of int marks: %lu bytes\n", sizeof(s1.marks));
    printf("Size of address: %lu bytes\n", sizeof(s1.address));

    // Sum of variables = 4+1+3 = 8 bytes. 3bytes is structure padding
    printf("Total Struct size: %lu bytes\n", sizeof(s1));

    return 0;
}