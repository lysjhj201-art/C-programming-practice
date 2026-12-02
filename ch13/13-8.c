#include <stdio.h>  // 열거형 사용 예

void main()
{
    enum week {sun, mon, tue, wed, thu, fri, sat};  // 0부터 6까지의 열거형

    enum week ww;  // 열거형 변수 ww 선언

    ww = sat;      // 변수 ww에 값을 대입

    if(ww == sun)  // ww가 sun(0)인지 아닌지의 여부에 따라 문장을 출력
        printf("오늘은 일요일입니다.\n");
    else
        printf("오늘은 일요일이 아닙니다.\n");
}