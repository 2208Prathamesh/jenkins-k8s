#include <stdio.h>
#include <pthread.h>

void *display(void *arg)
{
  printf("Thread is running\n");
  return NULL;
}

int main()
{
  for (int j = 0; j < 3; j++)
  {
    printf("Main is running\n");

    pthread_t t;
    pthread_create(&t, NULL, display, NULL);
    pthread_join(t, NULL);
  }

  printf("All threads completed\n");
  return 0;
}
