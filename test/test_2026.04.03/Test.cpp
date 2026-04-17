#include <stdio.h>
#define  A  114514

const int B = 114514;


// 严重错误, 条件编译只能处理宏定义.
// 处理预处理阶段, 无法处理全局变量.


void Test() {
#if (A > 100)
    printf("A > 100\n");
#else 
    printf("114514\n");
#endif
}

void Test_1() {
#if (B > 100)
    printf("B > 100\n");
#else
    printf("B = 114514\n");
#endif
}

int main(void) {
    Test();
    Test_1();

    return 0;
}


// #if or #ifdef
//the end is #endif

