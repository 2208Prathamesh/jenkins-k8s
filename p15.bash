#!/bin/bash

echo "Enter filename:"
read f

if [ -f "$f" ]
then 
  cat "$f"
else
  echo "file not found"
fi