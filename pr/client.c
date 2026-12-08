#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>
int main()
{
  int id;
  char *str;
  id = shmget(1234, 1024, 0666);
  str = (char *)shmat(id, NULL, 0);
  printf("Client received: %s", str);
  shmdt(str);
  shmctl(id, IPC_RMID, NULL);
  return 0;
}