
#!/bin/bash

while true
do
    echo "1. Create File"
    echo "2. Display File"
    echo "3. Append File"
    echo "4. Delete File"
    echo "5. Exit"

    echo "Enter choice:"
    read ch

    case $ch in
        1)
            echo "Enter filename:"
            read f
            touch "$f"
            echo "File Created"
            ;;
        2)
            echo "Enter filename:"
            read f
            cat "$f"
            ;;
        3)
            echo "Enter filename:"
            read f
            echo "Enter content:"
            read data
            echo "$data" >> "$f"
            echo "Content Appended"
            ;;
        4)
            echo "Enter filename:"
            read f
            rm "$f"
            echo "File Deleted"
            ;;
        5)
            exit
            ;;
        *)
            echo "Invalid Choice"
            ;;
    esac
done
