#!/bin/bash

TARGETS="main.c src/*.c"
OTHER_MODULES="depth_print/*.c"

compile () {
    gcc -c $TARGETS
    gcc $TARGETS $OTHER_MODULES -o main.exe
}

compile
echo "=> compile done."

while getopts e OPT
do
    case $OPT in
        e)
            echo "=> execute..."
            ./main.exe
            echo "\n=> done."
        ;;
        ?)
            echo "=> unexpected option"
            exit 1
        ;;
    esac
done