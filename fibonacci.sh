#!/bin/bash


fb1=0
fb2=1
fb3=0
lf=2

echo "원하는 길이를 입력하세요:"
read length

echo "입력한 길이 : $length"

if [ "$length" -eq 0 ]; then
    	# 이곳에 실행할 명령어를 넣으세요.
    	# : # 아무것도 하지 않는 경우
    	echo "길이가 0입니다."
elif [ "$length" -eq 1 ]; then
    	echo "$fb1"
    	# : # 아무것도 하지 않는 경우
elif [ "$length" -eq 2 ]; then
    	echo "$fb1"
    	echo "$fb2"
elif [ "$length" -gt 2 ]; then
	echo "$fb1"
    	echo "$fb2"
else
    echo "잘못된 입력입니다."
fi

while [ $lf -lt $length ]
do
        let "fb3=fb1+fb2"
        echo "$fb3"
        let "lf += 1"
        fb1=$fb2
        fb2=$fb3
done

