#include <stdio.h>
#include <stdlib.h>

void main()
{
    int *p;
    int i, hap=0;
    int cnt=0;
    int data;

    p = (int*) malloc(sizeof(int)*1);
    printf("1번째 숫자: ");
    scanf("%d", &p[0]);     // 첫번째 값을 입력받고
    cnt++;                  // 데이터 개수를 1 증가시킨다.

    for(i=2; ; i++)
    {
        printf("%d번째 숫자: ", i);
        scanf("%d", &data);  // 바로 위에서 입력된 값을 임시 장소에 저장.

        // 입력된 값이 0이 아니면 메모리를 한 칸 추가하고, 0이면 for문을 빠져나간다.
        if(data != 0)
            p = (int*) realloc(p, sizeof(int) * i);
        else
            break;
    
        // 추가한 메모리 공간에 임시 장소의 값을 대입하고 입력값의 개수를 1 증가시킨다.
        p[i-1] = data;
        cnt++;
    }

    // 사용자가 입력한 개수(cnt)만큼 반복해서 합계를 구한다.
    for(i=0; i<cnt; i++)
        hap = hap + p[i];

    printf("입력 숫자 합 ==> %d\n", hap);

    free(p);    // 메모리를 해제한다.
    p = NULL;   // 댕글링 포인터 방지
    
}