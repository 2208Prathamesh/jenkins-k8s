#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>       
int main()
{
  int id;
  char *str;
  id = shmget(1234, 1024, 0666 | IPC_CREAT);
  str = (char *)shmat(id, NULL, 0);
  printf("Enter message: ");
  fgets(str, 1024, stdin);
  printf("Message sent by server\n");
  shmdt(str);
  return 0;
}