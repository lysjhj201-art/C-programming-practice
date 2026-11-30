// 입력된 문자열을 반대 순서로 출력.(+글자 순서도 거꾸로)
#include <stdio.h>  
#include <stdlib.h>
#include <string.h>

void main()
{
    char *p[3];
    char imsi[100];
    int i, k, size;

    for(i=0; i<3; i++)
    {
        printf("%d번째 문자열: ", i+1);
        gets(imsi);

        size = strlen(imsi);
        p[i] = (char*) malloc((sizeof(char)*size)+1);

        strcpy(p[i], imsi);  // 확보된 메모리에 임시로 입력했던 문자열을 복사한다.
    }

    printf("\n- 입력과 반대로 출력(포인터): 글자 순서도 거꾸로 - \n");
    for(i=2; i>=0; i--)
    {
        size = strlen(p[i]);   // 문자열의 길이를 체크
        imsi[size] = '\0';     // 문자열의 끝부분에 널 문자를 입력
        
        for(k=size-1; k>=0; k--)  // 문자열 길이-1 만큼 반복해 p[i]와 imsi의 문자열 위치를 바꿈
            imsi[size-1-k] = p[i][k]; 

        printf("%d: %s\n", i+1, imsi);  // imsi 배열에 저장된 문자열을 출력
    }

    for(i=0; i<3; i++)  // 할당했던 메모리 3개를 운영체제에 반납
        free(p[i]);    
}