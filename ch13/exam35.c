// 사용자 이름을 입력하고 전화번호 또는 주민번호 중 한 가지만 입력하는 프로그램
// 전화번호와 주민번호는 공용체로 동일한 메모리를 차지함으로 공간을 절약한다.
#include <stdio.h>  // 구조체와 공용체의 혼합

void main()
{
    typedef struct _person{   // 구조체형 정의할 때 내부에 공용체 사용
        char name[10];
        union _id{            // 공용체 변수 id 선언
            char phone[15];
            char jumin[15];
        } id;
    } person;

    person p1;  // p1의 크기는 총 25바이트

    printf("이름 -> ");
    scanf("%s", p1.name);
    printf("전화번호 또는 주민번호 -> ");
    // p1 안 공용체 id의 멤버 변수 jumin에 입력받는다. phone으로 해도 동일함
    scanf("%s", p1.id.jumin);

    printf("\n-- 구조체/공용체 혼합 활용 --\n");
    printf("이름 ==> %s\n", p1.name);
    // p1 안 공용체 id의 멤버 변수 phone을 출력한다. jumin으로 해도 동일함
    printf("전화번호/주민번호 ==> %s\n", p1.id.phone);
}
