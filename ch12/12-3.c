#include <stdio.h>   // malloc() 함수 사용 예
#include <stdlib.h>  // 메모리 관련 함수 사용할 때 추가. <malloc.h>는 맥os 지원X

void main()
{
    int *p;
    int i, hap = 0;
    int cnt;

    printf("입력할 개수는?: ");
    scanf("%d", &cnt);          // 입력할 숫자의 개수를 입력한다.

    p = (int*) malloc(sizeof(int) * cnt);  // 입력한 개수만큼 메모리를 확보한다.

    for(i=0; i<cnt; i++)        // 입력한 개수(cnt)만큼 반복한다.
    {
        printf("%d번째 숫자: ", i+1);
        scanf("%d", p+i);       // 공간이 확보된 포인터 변수 p에 입력받은 숫자를 입력한다.
    }

    for(i=0; i<cnt; i++)
        hap = hap + *(p+i);     // 메모리의 실제 값을 합계에 누적한다.
    
    printf("입력 숫자 합 ==> %d\n", hap);  // 합계를 출력한다.

    free(p);                    // 메모리를 해제한다.
    p = NULL;                   // 댕글러 포인터 방지
}
