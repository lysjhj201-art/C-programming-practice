#include <stdio.h>  // malloc() 함수와 calloc() 함수의 비교
#include <stdlib.h>

void main()
{
    int *p, *s;
    int i, j;

    // malloc() 함수로 정수형 메모리 3개 할당한다.(3x4=12바이트)
    printf("malloc() 함수 사용\n");
    p = (int*) malloc(sizeof(int)*3);  

    // 포인터 변수 p가 가리키는 곳의 실제 값을 출력한다.
    for(i=0; i<3; i++)
        printf("할당된 곳의 초깃값 p[%d] ==> %d\n", i, p[i]);

    free(p);  // 메모리를 해제한다.
    p = NULL; // 댕글링 포인터 방지

    // calloc(크기, 개수) 함수로 정수형 메모리 3개를 할당한다.
    printf("\ncalloc() 함수 사용\n");
    s = (int*) calloc(sizeof(int), 3);


    for(j=0; j<3; j++)
        printf("할당된 곳의 초깃값 s[%d] ==> %d\n", j, s[j]);

    free(s);  // 메모리를 해제한다.
    s = NULL; // 댕글링 포인터 방지

}