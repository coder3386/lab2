#!/bin/bash


for num in 1 2 3 4 5 6 7 8 9
do 
	echo "$num단"
	for num2 in 1 2 3 4 5 6 7 8 9
	do
		echo "$num * $num2 = $(($num*$num2))"
	done
done
