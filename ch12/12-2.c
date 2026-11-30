#include <stdio.h>  // 고정된 크기의 배열로 인한 메모리 낭비의 예

void main()
{
    int aa[10000];  // 10000개가 넘는 숫자를 더할 땐 사용 못함 + 사용자가 적은 숫자 계산할 때 메모리가 낭비됨.
    int *p;
    int i, hap = 0;
    int cnt;

    printf("입력할 개수는?");
    scanf("%d", &cnt);

    for(i=0; i<cnt; i++)
    {
        printf("%d번째 숫자: ", i+1);
        scanf("%d", &aa[i]);
    }

    p = aa;

    for(i=0; i<cnt; i++)
        hap = hap + *(p+i);

    printf("입력 숫자의 합 ==> %d\n", hap);
}