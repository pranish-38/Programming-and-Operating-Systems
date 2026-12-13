//  Type 1: Without Arguments and Without Return Value
#include <stdio.h>
void print_something(void)
{
    printf("No arguments and No return!\n");
}

int main(void)
{
    print_something();
    return 0;
}


//  Type 2: Without Arguments But With Return Value
#include <stdio.h>
int get_fixed_number(void)
{
    return 42;
}

int main(void)
{
    int n = get_fixed_number();
    printf("Got: %d\n", n);
    return 0;
}


// Type 3: With Arguments and No Return Value
#include <stdio.h>
void print_sum(int a, int b)
{
    printf("Sum is: %d\n", a + b);
}

int main(void)
{
    print_sum(5, 3);
    return 0;
}


// Type 4: With Arguments and With Return Value
#include <stdio.h>
int add(int a, int b)
{
    return a + b;
}

int main()
{
    int result = add(5, 3);
    printf("Result: %d\n", result);
    return 0;
}
