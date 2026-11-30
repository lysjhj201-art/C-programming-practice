#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void main()
{
    char *p[3];         // 세 칸의 포인터 배열 선언
    char imsi[100];     // 입력값을 저장할 임시 공간 배열
    int i, size;

    for(i=0; i<3; i++)
    {
        printf("%d번째 문자열: ", i+1);
        gets(imsi);     // 임시 공간에 문자열을 입력

        size = strlen(imsi);  // 입력한 문자열의 길이를 계산
        p[i] = (char*) malloc((sizeof(char)*size)+1);
        // sizeof(char)은 1바이트. (sizeof(char)*size)+1은 "글자 수 + 1바이트"
    
        strcpy(p[i], imsi);  // 입력한 문자열(imsi)의 내용을 메모리를 확보한 공간에 복사
    }

    printf("\n - 입력과 반대로 출력(포인터) -\n");
    for(i=2; i>=0; i--)
    {
        printf("%d: %s\n", i+1, p[i]);  // 포인터 배열에 저장된 문자열을 출력
    }

    for(i=0; i<3; i++)
        free(p[i]);
}