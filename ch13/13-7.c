#include <stdio.h>  // 공용체 사용 예

void main()
{
    union student{    // 공용체 변수 student 선언
        int tot;
        char grade;
    };

    union student u;  // 공용체 변수 u 선언

    u.tot = 300;      // 공용체 변수의 멤버 변수에 값을 대입
    u.grade = 'A';

    printf("\n-- 공용체 활용 --\n");
    printf("총점 ==> %d\n", u.tot);  // 공용체 변수의 멤버 변숫값 출력
    printf("등급 ==> %c\n", u.grade);

    // 총점이 21로 나옴: 공용체는 한 공간을 2개 이상의 변수가 공유하므로 예기치 않은 결과 나올 수 있음
}