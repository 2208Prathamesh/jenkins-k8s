#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <sys/wait.h>

int main()
{
  int p[2], c = 0;
  char s[100];
  pipe(p);
  if (fork() == 0)
  {
    close(p[1]);
    read(p[0], s, 100);

    // for(int i=0;s[i];i++)
    //   if(strchr("aAeEiIoOuU",s[i]))
    //     c++;
    // printf("vowels:%d",c);

    for (int i = strlen(s) - 1; i >= 0; i--)
      printf("%c", s[i]);
    printf("\n");
  }
  else
  {
    close(p[0]);
    scanf("%s", s);
    write(p[1], s, strlen(s) + 1);
    wait(NULL);
  }
  return (0);
}