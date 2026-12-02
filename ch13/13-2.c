#include <stdio.h>  // 구조체를 사용하지 않은 예

void main()
{
    char name[10];  // 학생 이름 국어 점수, 영어 점수, 평균 점수 변수 선언
    int kor;
    int eng;
    float avg;

    printf("이름: ");
    scanf("%s", name, 9);  // 학생 이름 입력. 최대 9자 입력 가능

    printf("국어 점수: ");
    scanf("%d", &kor);

    printf("영어 점수: ");
    scanf("%d", &eng);

    avg = (kor + eng) / 2.0f;  // 평균 점수 계산

    printf("\n");
    printf("학생 이름 ==> %s\n", name);
    printf("국어 점수 ==> %d\n", kor);
    printf("영어 점수 ==> %d\n", eng);
    printf("평균 점수 ==> %5.1f\n", avg);
}