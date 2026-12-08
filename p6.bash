#!/bin/bash

echo "Enter 2 numbers"
read a b

echo "1.Add 2.Sub 3.Multiply 4.Divide"
read ch

if [ $ch -eq 1 ]
then 
  echo "$((a+b))"
elif [ $ch -eq 2 ]
then
  echo "$((a-b))"
elif [ $ch -eq 3 ]
then
  echo "$((a*b))"
elif [ $ch -eq 4 ]
then
  echo "$((a/b))"
else
  echo "Invalid choice"
fi