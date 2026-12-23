// Basic Thread Creation without Synchronization
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *newthread(void *arg)
{
    printf("thread 1 is runnin\n");
    return NULL;
}

int main()
{
    pthread_t thread1;
    pthread_create(&thread1, NULL, newthread, NULL);
    printf("main thread is running\n");
    return 0;
}


// Synchronized Lifecycle Using Thread Join
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *newthread(void *ard)
{
    printf("thread 1 is running") return NULL;
}

int main()
{
    pthread_t thread1;
    pthread_create(&thread1, NULL, newthread, NULL);
    printf("main thread is running\n");
    pthread_join(thread, NULL);
    return 0;
}


// Concurrent Execution Interleaving
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *newthread(void *arg)
{
    for (int i = 0; i < 5; i++)
    {
        sleep(1);
 printf("thread 1 is running (iteration %d)\n
", i+1);
    }
    return NULL;
}

int main()
{
    pthread_t thread1;
    pthread_create(&thread1, NULL, newthread, NULL);

    for (int i = 0; i < 5; i++)
    {
        sleep(1);
        printf("main thread is running (iteration %d)\n ", i + 1);
    }

    pthread_join(thread1, NULL);
    return 0;
}


// Sequential Computational Invocations
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *newthread(void *arg)
{
    int *value = (int *)arg;
    for (int i = 0; i < 100000000; i++)
    {
        *value += 1;
    }
    printf("Value is %d\n", *value);
    return NULL;
}

int main()
{
    int value = 10;
    int value1 = 100;
    newthread(&value);
    newthread(&value1);
    printf("Sequential: value=%d, value1=%d\n",
           value, value1);
    return 0;
}


// Passing Pointer Arguments to a Thread
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *newthread(void *arg)
{
    int *value = (int *)arg;
    printf("Value is %d\n", *value);
    return NULL;
}

int main()
{
    pthread_t thread1;
    int value = 10;
    pthread_create(&thread1, NULL, newthread, &value);
    pthread_join(thread1, NULL);
    return 0;
}

// Parallelized Processing with Threads
#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

void *newthread(void *arg)
{
    int *value = (int *)arg;
    for (int i = 0; i < 100000000; i++)
    {
        *value += 1;
    }
    printf("Value is %d\n", *value);
    return NULL;
}

int main()
{
    pthread_t thread1, thread2;
    int value = 10;
    int value1 = 100;

    pthread_create(&thread1, NULL, newthread, &value);
    pthread_create(&thread2, NULL, newthread, &value1);
    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);

    printf("Parallel: value=%d, value1=%d\n", value,
           value1);
    return 0;
}
