
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
  if (fork() == 0)
  {
    printf("Child process\n");
    char *args[] = {"ls", NULL};
    char *env[] = {NULL};

    execve("/bin/ls", args, env);
    // execlp("pwd", "ls", NULL);
  }
  else
  {
    wait(NULL);
    printf("Parent process completed\n");
  }

  return 0;
}
