#include <stdio.h>  // 구조체를 사용하여 변경한 13-2

void main()
{
    struct student{     // student 구조체 선언한 후 멤버 변수 선언
        char name[10];
        int kor;
        int eng;
        float avg;
    };

    struct student s;   // 구조체 변수 s를 선언

    printf("이름: ");
    scanf("%s", &s.name);

    printf("국어 점수: ");
    scanf("%d", &s.kor);

    printf("영어 점수: ");
    scanf("%d", &s.eng);

    s.avg = (s.kor + s.eng) / 2.0f;  // 평균 점수 계산

    printf("\n-- 구조체 활용 --\n");
    printf("학생 이름 ==> %s\n", s.name);
    printf("국어 점수 ==> %d\n", s.kor);
    printf("영어 점수 ==> %d\n", s.eng);
    printf("평균 점수 ==> %5.1f\n", s.avg);
}