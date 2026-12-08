#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

int count;
sem_t s;

void *display(void *arg)
{
  sem_wait(&s);
  count++;
  printf("Counter:%d \n", count);
  sem_post(&s);
  return NULL;
}

int main()
{
  pthread_t t1, t2;
  sem_init(&s, 0, 1);
  pthread_create(&t1, NULL, display, NULL);
  pthread_create(&t2, NULL, display, NULL);

  pthread_join(t1, NULL);
  pthread_join(t2, NULL);
  sem_destroy(&s);
  printf("done \n");
}