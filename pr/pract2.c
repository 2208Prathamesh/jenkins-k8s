#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>
int main()
{
    int pid;
    pid = fork();
    if (pid == 0)
    {
        printf("Child Process: Executing ls\n");
        execlp("ls", "ls", NULL);
        execlp("pwd", "pwd", NULL);
        exit(0);
    }
    else
    {
        wait(NULL);
        printf("Parent: Child completed\n");
    }
    // Zombie Process
    pid = fork();
    if (pid == 0)
    {
        printf("Child: Exiting\n");
        exit(0);
    }
    else
    {
        sleep(5);
        printf("Zombie Process Created\n");
        wait(NULL);
        printf("Zombie Process Removed\n");
    }
    // Orphan Process
    pid = fork();
    if (pid == 0)
    {
        sleep(2);
        printf("Orphan Process: New Parent ID = %d\n", getppid());
    }
    else
    {
        printf("Parent Process Exiting\n");
        exit(0);
    }
    return 0;
}