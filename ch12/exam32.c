# include <stdio.h>  // 여러 숫자 중 짝수만 더하기
# include <stdlib.h> 

void main()
{
    int *p;
    int i, hap=0;
    int cnt;

    // 1. 사용자가 입력할 개수를 먼저 받음
    printf("입력할 개수는?: "); 
    scanf("%d", &cnt);

    // 2. 사용자가 입력할 개수에 따라 메모리 확보
    p = (int*) malloc(sizeof(int)*cnt);

    // 3. 사용자가 입력한 개수만큼 배열에 숫자를 입력
    for(i=0; i<cnt; i++)
    {
        printf("%d번째 숫자: ", i+1);
        scanf("%d", p+i);
    }

    // 4. 사용자가 입력한 개수만큼 반복하며 짝수일 때만 값을 누적
    for(i=0; i<cnt; i++)
    {
        if(p[i] % 2 == 0)
            hap = hap + p[i];
    }

    // 5. 합계를 출력한다.
    printf("입력한 짝수합 ==> %d\n", hap); 

    // 6. 메모리를 해제한다.
    free(p);
    p = NULL;


}