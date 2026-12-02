#include <stdio.h>  // 구조체 사용 예
#include <string.h>

void main()
{
    struct bibim{     // 구조체형 bibim을 선언(아직 저장 공간 없음)
        int a;
        float b;
        char c;
        char d[5];
    };

    struct bibim b1;  // 구조체 변수 b1을 선언(실제 저장 공간 확보)

    b1.a = 10;        // 구조체 변수의 멤버 변수에 값을 대입
    b1.b = 1.1f;
    b1.c = 'A';
    strcpy(b1.d, "ABCD");

    printf("b1.a ==> %d\n", b1.a);  // 구조체 변수의 멤버 변숫값을 출력
    printf("b1.b ==> %d\n", b1.b);
    printf("b1.c ==> %d\n", b1.c);
    printf("b1.d ==> %d\n", b1.d);
}
