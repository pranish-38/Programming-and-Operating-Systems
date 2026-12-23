
#include <stdio.h>
#include <pthread.h>

int bank_balance = 1000;

// Thread A: Depositor
void* deposit(void* arg) {
    for (int i = 0; i < 100000; i++) {
        bank_balance += 10;
    }
    return NULL;
}

// Thread B: Withdrawer
void* withdraw(void* arg) {
    for (int i = 0; i < 100000; i++) {
        bank_balance -= 10;
    }
    return NULL;
}

int main() {
    pthread_t threadA, threadB;

    // Create two threads
    pthread_create(&threadA, NULL, deposit, NULL);
    pthread_create(&threadB, NULL, withdraw, NULL);

    // Wait for both threads to finish
    pthread_join(threadA, NULL);
    pthread_join(threadB, NULL);

    // Print final balance
    printf("Final Bank Balance: %d\n", bank_balance);

    return 0;
}
