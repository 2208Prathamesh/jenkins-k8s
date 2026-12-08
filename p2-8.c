#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

int main()
{
  int n;
  printf("Enter n of array:\n");
  scanf("%d", &n);
  int a[n];
  for (int i = 0; i < n; i++)
  {
    printf("Enter value:");
    scanf("%d", &a[i]);
  }

  for (int i = 0; i < n - 1; i++)
  {
    for (int j = i + 1; j < n; j++)
    {
      if (a[i] > a[j])
      {
        int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
      }
    }
  }
  if (fork() == 0)
  {

    printf("Sorted Array:");
    for (int i = 0; i < n; i++)
    {
      printf("%d ", a[i]);
    }
  }
  else
  {
    wait(NULL);
  }
  return 0;
}