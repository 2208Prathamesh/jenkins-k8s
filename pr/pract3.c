// not perfect but works fine
#include <stdio.h>

int main()
{
  int n, i, j, bt[20], at[20], rt[20];
  int ct[20], tat[20], wt[20];
  int time, smallest, complete = 0;
  int quantum, remain;
  float avgwt, avgtat;

  printf("Enter number of processes: ");
  scanf("%d", &n);

  for (i = 0; i < n; i++)
  {
    printf("Enter Arrival Time and Burst Time P%d: ", i + 1);
    scanf("%d%d", &at[i], &bt[i]);
    rt[i] = bt[i];
  }

  // FCFS Scheduling
  time = 0;
  avgwt = avgtat = 0;

  printf("\n--- FCFS Scheduling ---\n");

  for (i = 0; i < n; i++)
  {
    if (time < at[i])
      time = at[i];

    time += bt[i];
    ct[i] = time;
    tat[i] = ct[i] - at[i];
    wt[i] = tat[i] - bt[i];

    avgwt += wt[i];
    avgtat += tat[i];
  }

  printf("Average Waiting Time: %.2f\n", avgwt / n);
  printf("Average Turnaround Time: %.2f\n", avgtat / n);

  // SJF Preemptive Scheduling
  for (i = 0; i < n; i++)
    rt[i] = bt[i];

  time = 0;
  complete = 0;
  avgwt = avgtat = 0;

  printf("\n--- SJF Preemptive ---\n");

  while (complete != n)
  {
    smallest = -1;

    for (i = 0; i < n; i++)
    {
      if (at[i] <= time && rt[i] > 0)
      {
        if (smallest == -1 ||
            rt[i] < rt[smallest])
          smallest = i;
      }
    }

    if (smallest == -1)
    {
      time++;
      continue;
    }

    rt[smallest]--;
    time++;

    if (rt[smallest] == 0)
    {
      complete++;
      ct[smallest] = time;
      tat[smallest] = ct[smallest] - at[smallest];
      wt[smallest] = tat[smallest] - bt[smallest];
    }
  }

  for (i = 0; i < n; i++)
  {
    avgwt += wt[i];
    avgtat += tat[i];
  }

  printf("Average Waiting Time: %.2f\n", avgwt / n);
  printf("Average Turnaround Time: %.2f\n", avgtat / n);

  // Round Robin Scheduling
  for (i = 0; i < n; i++)
    rt[i] = bt[i];

  printf("\nEnter Time Quantum: ");
  scanf("%d", &quantum);

  int q[10000], front = 0, rear = 0;
  int added[20] = {0};
  int done = 0, next;

  time = 0;
  avgwt = avgtat = 0;

  for (i = 0; i < n; i++)
  {
    if (at[i] == 0)
    {
      q[rear++] = i;
      added[i] = 1;
    }
  }

  printf("\n--- Round Robin Scheduling ---\n");

  while (done < n)
  {
    if (front == rear)
    {
      next = -1;

      for (i = 0; i < n; i++)
      {
        if (!added[i] &&
            (next == -1 || at[i] < at[next]))
          next = i;
      }

      if (next == -1)
        break;

      time = at[next];

      for (i = 0; i < n; i++)
      {
        if (!added[i] && at[i] <= time)
        {
          q[rear++] = i;
          added[i] = 1;
        }
      }
    }

    j = q[front++];

    if (rt[j] > quantum)
    {
      time += quantum;
      rt[j] -= quantum;
    }
    else
    {
      time += rt[j];
      rt[j] = 0;
      ct[j] = time;
      done++;
    }

    for (i = 0; i < n; i++)
    {
      if (!added[i] && at[i] <= time)
      {
        q[rear++] = i;
        added[i] = 1;
      }
    }

    if (rt[j] > 0)
      q[rear++] = j;
  }

  for (i = 0; i < n; i++)
  {
    tat[i] = ct[i] - at[i];
    wt[i] = tat[i] - bt[i];

    avgwt += wt[i];
    avgtat += tat[i];
  }

  printf("Average Waiting Time: %.2f\n", avgwt / n);
  printf("Average Turnaround Time: %.2f\n", avgtat / n);

  return 0;
}

#include <stdio.h>

int main()
{
  int n, at[10], bt[10], rem[10], ct[10];
  int i, time = 0, done = 0, p, min;
  float wt, tat, awt, atat;

  printf("Enter number of processes: ");
  scanf("%d", &n);

  printf("Enter Arrival Time and Burst Time:\n");
  for (i = 0; i < n; i++)
  {
    printf("P%d: ", i + 1);
    scanf("%d%d", &at[i], &bt[i]);
    rem[i] = bt[i];
  }

  // FCFS
  time = 0;
  wt = tat = 0;

  for (i = 0; i < n; i++)
  {
    if (time < at[i])
      time = at[i];

    wt += time - at[i];
    time += bt[i];
    tat += time - at[i];
  }

  printf("\nFCFS Average WT = %.2f", wt / n);
  printf("\nFCFS Average TAT = %.2f\n", tat / n);

  // SJF Preemptive (SRTF)
  for (i = 0; i < n; i++)
    rem[i] = bt[i];

  time = done = 0;
  wt = tat = 0;

  while (done < n)
  {
    p = -1;
    min = 9999;

    for (i = 0; i < n; i++)
    {
      if (at[i] <= time && rem[i] > 0 &&
          rem[i] < min)
      {
        min = rem[i];
        p = i;
      }
    }

    if (p == -1)
    {
      time++;
      continue;
    }

    rem[p]--;
    time++;

    if (rem[p] == 0)
    {
      ct[p] = time;
      done++;
    }
  }

  for (i = 0; i < n; i++)
  {
    tat += ct[i] - at[i];
    wt += ct[i] - at[i] - bt[i];
  }

  printf("\nSJF Average WT = %.2f", wt / n);
  printf("\nSJF Average TAT = %.2f\n", tat / n);

  // Round Robin
  int q[100000], front = 0, rear = 0;
  int next = 0, qt, r[10];

  printf("\nEnter Time Quantum: ");
  scanf("%d", &qt);

  for (i = 0; i < n; i++)
    r[i] = bt[i];

  time = done = 0;
  wt = tat = 0;

  while (next < n && at[next] <= time)
    q[rear++] = next++;

  while (done < n)
  {
    if (front == rear)
    {
      time = at[next];
      while (next < n && at[next] <= time)
        q[rear++] = next++;
    }

    p = q[front++];

    int run = 0;

    while (run < qt && r[p] > 0)
    {
      r[p]--;
      time++;
      run++;

      while (next < n && at[next] <= time)
        q[rear++] = next++;
    }

    if (r[p] == 0)
    {
      ct[p] = time;
      done++;
    }
    else
      q[rear++] = p;
  }

  for (i = 0; i < n; i++)
  {
    tat += ct[i] - at[i];
    wt += ct[i] - at[i] - bt[i];
  }

  printf("\nRR Average WT = %.2f", wt / n);
  printf("\nRR Average TAT = %.2f\n", tat / n);

  return 0;
}
