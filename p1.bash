#!/bin/bash

while true
do
  echo "1.Create 2.View 3.Insert 4.Delete 5.Exit"
  read ch
  case $ch in
  1) touch address.txt ;;
  2) cat address.txt ;;
  3) echo "Enter name phone address"
     read name phone addr
     echo "$name $phone $addr" >> address.txt ;;
  4) echo "Enter name to delete"
     read name
     grep -v "^$name " address.txt > temp
     mv temp address.txt ;;
  5) exit ;;
  *) echo "Invalid choice" ;;
  esac
done