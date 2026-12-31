#include<stdio.h>

void pointer_func_1()
{
    printf("haha \n");

    while (1);
}

void pointer_func()
{
    char bb = 3;
    char* aa = &bb;

    aa = &bb;
    char cc;
    cc = *aa;

    printf("bb = %d, aa %p, cc = %d \n", bb, aa, cc);

    char aaa[3] = { 1,2,3 };
    printf("aaa = %p , aaa[0] = % d, aaa[1] = % d \n", aaa, *(aaa + 0), *(aaa + 1));

    int bbb[3] = { 4,5,7 };
    printf("bbb = %p, bbb[0] = %d, bbb[1] = %d \n", bbb, *(bbb + 0), *(bbb + 1));
    printf("bbb[1] = %d(%d), bbb[2] = %d(%d) \n", bbb[1], *(bbb + 1), bbb[2], *(bbb + 2));

    int ccc[2][3] = {
        { 1,2,3 },
        { 4,5,6 }
    };
    printf("ccc[0][1] =%d, *(ccc[0] + 1) = %d, *(*(ccc+0) + 1) = %d \n", ccc[0][1], *(ccc[0] + 1), *(*(ccc + 0) + 1));

    char ddd[2][2][3] = {
        {
            { 1,2,3 },
        { 4,5,6 }
        },
        {
            { 7,8,9 },
            { 'a','b','c' }
        }
    };

    printf("ddd[0][1][1] = %d, *(ddd[0][1]+1)= %d \n", ddd[0][1][1], *(ddd[0][1] + 1));
    printf("ddd[1][1][2] = %c, *(ddd[1][1]+2)= %c \n", ddd[1][1][2], *(ddd[1][1] + 2));
    printf("*(ddd[1][1]+2) = %c, *(*(ddd[1]+1)+2) = %c \n", *(ddd[1][1] + 2), *(*(ddd[1] + 1) + 2));
    printf("*(*(ddd[1]+1)+2) = %c, *(*(*(ddd+1)+1)+2) = %c \n", *(*(ddd[1] + 1) + 2), *(*(*(ddd + 1) + 1) + 2));
}
