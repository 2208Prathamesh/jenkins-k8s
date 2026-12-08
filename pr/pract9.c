#include <stdio.h>
int main()
{
  int n, f, pages[30], frame[10];
  int i, j, hit, pos, faults;

  printf("Enter number of pages: ");
  scanf("%d", &n);

  printf("Enter page reference string: ");
  for (i = 0; i < n; i++)
    scanf("%d", &pages[i]);

  printf("Enter number of frames: ");
  scanf("%d", &f);

  // FIFO
  int fifo = 0, next = 0;

  for (i = 0; i < f; i++)
    frame[i] = -1;

  for (i = 0; i < n; i++)
  {
    hit = 0;

    for (j = 0; j < f; j++)
      if (frame[j] == pages[i])
        hit = 1;

    if (!hit)
    {
      frame[next] = pages[i];
      next = (next + 1) % f;
      fifo++;
    }
  }

  // LRU
  int lru = 0, time[10], t = 0;

  for (i = 0; i < f; i++)
  {
    frame[i] = -1;
    time[i] = 0;
  }

  for (i = 0; i < n; i++)
  {
    hit = 0;

    for (j = 0; j < f; j++)
    {
      if (frame[j] == pages[i])
      {
        hit = 1;
        time[j] = ++t;
      }
    }

    if (!hit)
    {
      pos = -1;

      for (j = 0; j < f; j++)
        if (frame[j] == -1)
        {
          pos = j;
          break;
        }

      if (pos == -1)
      {
        pos = 0;
        for (j = 1; j < f; j++)
          if (time[j] < time[pos])
            pos = j;
      }

      frame[pos] = pages[i];
      time[pos] = ++t;
      lru++;
    }
  }

  // Optimal
  int optimal = 0;

  for (i = 0; i < f; i++)
    frame[i] = -1;

  for (i = 0; i < n; i++)
  {
    hit = 0;

    for (j = 0; j < f; j++)
      if (frame[j] == pages[i])
        hit = 1;

    if (!hit)
    {
      pos = -1;
      int farthest = -1;

      for (j = 0; j < f; j++)
      {
        if (frame[j] == -1)
        {
          pos = j;
          break;
        }

        int k;
        for (k = i + 1; k < n; k++)
          if (frame[j] == pages[k])
            break;

        if (k > farthest)
        {
          farthest = k;
          pos = j;
        }
      }

      frame[pos] = pages[i];
      optimal++;
    }
  }

  printf("\nPage Faults:\n");
  printf("FIFO    = %d\n", fifo);
  printf("LRU     = %d\n", lru);
  printf("Optimal = %d\n", optimal);

  return 0;
}
