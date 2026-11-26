#include <stdio.h>
#include <stdlib.h> 

struct Equation {
    double num1;
    char op;
    double num2;
};

int main() {
    // 1. 准备变量
    struct Equation eq;                     // 用来接收每次的输入
    struct Equation *history = malloc(5 * sizeof(struct Equation)); // 申请 5 个记录的空间
    int count = 0;                          // 记录存了几个，必须初始化为 0！

    while (1) {
        printf("请输入算式 (例如 10+5，输入 h 查历史，q 退出):\n");

        // 2. 读取输入
        if (scanf("%lf %c %lf", &eq.num1, &eq.op, &eq.num2) != 3) {
            char cmd;
            scanf(" %c", &cmd); // 读入命令
            
            if (cmd == 'q') {
                printf("已退出计算器。\n");
                break; // 退出 while 循环
            } else if (cmd == 'h') {
                // 打印历史记录
                printf(" 历史记录 \n");
                for (int i = 0; i < count; i++) {
                    // 注意这里用的是 history
                    printf("%g %c %g\n", history[i].num1, history[i].op, history[i].num2);
                }
                printf("\n");
                continue;
            } else {
                printf("输入格式错误！\n");
                continue;
            }
        }

        // 3. 执行计算 (你的 if-else 逻辑)
        if (eq.op == '+') {
            printf("结果是: %g\n", eq.num1 + eq.num2);
        } else if (eq.op == '-') {
            printf("结果是: %g\n", eq.num1 - eq.num2);
        } else if (eq.op == '*') {
            printf("结果是: %g\n", eq.num1 * eq.num2);
        } else if (eq.op == '/') {
            if (eq.num2 == 0) {
                printf("除数不能为零\n");
            } else {
                printf("结果是: %g\n", eq.num1 / eq.num2);
            }
        } else {
            printf("不支持的运算符\n");
            continue; // 如果运算非法，跳过存历史记录的步骤
        }

        // 4. 存历史记录 (只有在计算合法后才存)
        if (count < 10) {
            history[count] = eq; // 结构体可以直接整体赋值，不用像截图里那样一个个敲
            eq.num1=9999;
            count++;
        } else {
            printf("(历史记录已满)\n");
        }
        printf("\n");
    }

    // 5. 释放内存
    free(history);
    return 0;
}
