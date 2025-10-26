/*
 * 파일이름: my_assert_test.c
 */

#include <stdio.h>
#include <stdlib.h>

#ifndef NDEBUG
#define my_assert(expression) \
    ((void)((expression) || \
        (fprintf(stderr, "Assertion failed: %s, file %s, line %d\n", \
                 #expression, __FILE__, __LINE__), \
         abort(), 0)))
#else
#define my_assert(expression) ((void)0)
#endif

// ----------------------------------------------------------------------

void foo(int num)
{
    // num이 0에서 100 사이인지 확인 (my_assert를 사용한 어설션)
    my_assert( ((num >= 0) && (num <= 100)) );

    printf("foo: num = %d\n", num);
}

int main(int argc, char *argv[])
{
    int num;

    if (argc < 2) {
        fprintf(stderr,"Usage: assert_test aNumber\n (0 <= number <= 100)>\n");
        exit(1);
    }

    // 명령줄 인수를 정수로 변환
    num = atoi(argv[1]);

    // foo 함수 호출 (my_assert 검사가 이루어짐)
    foo(num);

    return 0;
}
