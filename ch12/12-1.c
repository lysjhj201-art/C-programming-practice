#include <stdio.h>  // 포인터를 사용하여 정수 합계를 구하는 예

void main()
{
    int aa[3];
    int *p;
    int i, hap = 0;

    for(i=0; i<3; i++)
    {
        printf("%d번째 숫자: ", i+1);
        scanf("%d", &aa[1]);
    }

    p = aa;          // 포인터 변수에 배열 aa의 주소를 대입한다.

    for(i=0; i<3; i++)  // 합계를 누적. aa[0]~aa[2]의 합계를 구한다.
        hap = hap + *(p+i);

    printf("입력 숫자의 합 => %d\n", hap);
}
