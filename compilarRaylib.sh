#!/bin/bash

gcc main.c -o main -Isrc/ -Lsrc/ -l:libraylib.a -lGL -lm -lpthread -ldl -lrt -lX11
