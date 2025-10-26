#!/bin/bash

i=1

until [ $i -gt 9 ]
do
    j=1

    until [ $j -gt 9 ]
    do
        echo "$i * $j = $(($i*$j))"
        ((j++))
    done
    ((i++))
done
