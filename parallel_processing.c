// Function, Process Creation, Execution and Synchronization
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

// Function to calculate sum
void calculate_sum(int a, int b, int id) {
    int total = a + b;
    printf("[Child Process %d] Math: %d + %d = %d\n", id, a, b, total);
}

int main() {
    pid_t pid1, pid2, pid3;

    printf("[Parent Process] Forking children to\n"
           "perform parallel calculations...\n\n");

    // Process 1: Calculates 10 + 5
    pid1 = fork();

    if (pid1 == 0) {
        calculate_sum(10, 5, 1);
        exit(0);
    }
    else if (pid1 < 0) {
        perror("Fork 1 failed");
        return 1;
    }

    // Process 2: Calculates 50 + 25
    pid2 = fork();

    if (pid2 == 0) {
        calculate_sum(50, 25, 2);
        exit(0);
    }
    else if (pid2 < 0) {
        perror("Fork 2 failed");
        return 1;
    }

    // Process 3: Calculates 100 + 200
    pid3 = fork();

    if (pid3 == 0) {
        calculate_sum(100, 200, 3);
        exit(0);
    }
    else if (pid3 < 0) {
        perror("Fork 3 failed");
        return 1;
    }

    // Parent waits for all three children
    wait(NULL);
    wait(NULL);
    wait(NULL);

    printf("\n[Parent Process] All children finished their work. Exiting.\n");

    return 0;
}
