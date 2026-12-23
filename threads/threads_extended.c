// Concurrent Bank Transaction Simulator
#include <stdio.h>
#include <pthread.h>

volatile int bank_balance = 1000;

void *depositor(void *arg) {
    for (int i = 0; i < 100000; i++) bank_balance += 10;
    return NULL;
}
void *withdrawer(void *arg) {
    for (int i = 0; i < 100000; i++) bank_balance -= 10;
    return NULL;
}
int main(void) {
    pthread_t a, b;
    pthread_create(&a, NULL, depositor, NULL);
    pthread_create(&b, NULL, withdrawer, NULL);
    pthread_join(a, NULL);
    pthread_join(b, NULL);
    printf("Final balance: %d\n", bank_balance);
    return 0;
}



// Multithreaded Shared Logger
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

char log_buffer[50];
volatile int log_index = 0;

void *writer(void *arg) {
    char id = *(char *)arg;
    for (int i = 0; i < 5; i++) {
        int index = log_index;     /* 1. read */
        usleep(100);               /* widen the race window */
        log_buffer[index] = id;    /* 2. write */
        log_index = index + 1;     /* 3. increment */
    }
    return NULL;
}
int main(void) {
    pthread_t t[3];
    char id[3] = {'1', '2', '3'};
    for (int i = 0; i < 3; i++) pthread_create(&t[i], NULL, writer, &id[i]);
    for (int i = 0; i < 3; i++) pthread_join(t[i], NULL);
    printf("log_buffer: %s\n", log_buffer);
    printf("log_index : %d\n", log_index);
    return 0;
}
