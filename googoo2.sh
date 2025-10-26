#!/bin/bash

i=1

while [ $i -le 10 ]
do
    j=1 

    while [ $j -le 10 ]
    do
        echo "$i * $j = $(($i*$j))"
        ((j++))
    done
    ((i++))
done
