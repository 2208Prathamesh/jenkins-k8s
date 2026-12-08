#include <stdio.h>
#include <unistd.h>
#include <pthread.h>
#include <semaphore.h>

sem_t s;
int data;

void *writer(void *args)
{

  data = 100;
  printf("writer:%d \n", data);
  sem_post(&s);
  return NULL;
}

void *reader(void *args)
{
  sem_wait(&s);
  printf("reader:%d \n", data);
  return NULL;
}

int main()
{
  pthread_t r, w;
  sem_init(&s, 0, 0);

  pthread_create(&w, NULL, writer, NULL);
  pthread_create(&r, NULL, reader, NULL);

  pthread_join(w, NULL);
  pthread_join(r, NULL);

  sem_destroy(&s);
}