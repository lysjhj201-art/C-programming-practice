#include <stdio.h>  // 2차원 배열 사용 예

void main()
{
    char data[3][100];
    int i;

    for(i=0; i<3; i++)
    {
        printf("%d번째 문자열ㄴ: ", i+1);
        gets(data[i]);  // 각 행에 최대 99자의 문자열을 입력한다.
    }

    printf("\n - 입력과 반대로 출력(이차원 배열) -\n");
    for(i=2; i>=0; i--)
    {
        printf("%d: %s\n", i+1, data[i]);
    }
}