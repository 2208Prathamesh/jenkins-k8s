n = 1
board = [-1]*n

def is_safe(row , col):
  for i in range(col):
    if board[i] == row or abs(board[i]-row) == abs(i-col):
      return False
  return True

def solve(col):
  if col == n:
    return True
  for row in range(n):
    if is_safe(row,col):
      board[col] = row
      if solve(col+1):
        return True
      board[col] = -1
  return False
if(solve(0)):
  print(board)
else:
  print('no result')






