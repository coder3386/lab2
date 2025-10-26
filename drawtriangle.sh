#!/bin/bash


echo "*****"
echo "****"
echo "***"
echo "**"
echo "*"

star="*"

#echo "$star"

length=5

while [ $length -ne 0 ]
do
	for ((i = 1; i <= length; i++))
	do
		echo -n "$star"
	done
	((length--))
	echo " "	
done
