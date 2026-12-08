#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

void orphan()
{
  if (fork() == 0)
  {
    printf("Child Running\n");
    sleep(3);
    printf("New Parent ID: %d\n", getppid());
  }
  else
    printf("Parent Exiting:%d\n", getpid());
}

void zombie()
{
  if (fork() == 0)
    printf("Child finished:%d\n", getppid());
  else
  {
    sleep(3);
    printf("Parent Done:%d\n", getpid());
    wait(NULL);
  }
}

int main()
{
  int n;
  printf("1.zombie 2.orphan \n");
  scanf("%d", &n);
  if (n == 1)
  {
    zombie();
  }
  else if (n == 2)
  {
    orphan();
  }
  else
  {
    printf("error");
  }
}