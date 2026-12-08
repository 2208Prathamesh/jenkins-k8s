#!/bin/bash

echo "Enter student name:"
read name

echo "roll number:"
read no

echo "$name - $no" >> record.txt

echo "record saved"