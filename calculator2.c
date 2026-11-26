#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h> // 为了使用 isdigit 判断数字

#define MAX_SIZE 100

// ============ 第一步：准备好我们的两个栈 ============
int numStack[MAX_SIZE];
int numTop = -1;

char opStack[MAX_SIZE];
int opTop = -1;

// 辅助函数：数字入栈
void pushNum(int n) { numStack[++numTop] = n; }
// 辅助函数：数字出栈
int popNum() { return numStack[numTop--]; }
// 辅助函数：符号入栈
void pushOp(char op) { opStack[++opTop] = op; }
// 辅助函数：符号出栈
char popOp() { return opStack[opTop--]; }

// ============ 第二步：判断运算符优先级 ============
// 优先级：乘除(2) > 加减(1)
int getPriority(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

// ============ 第三步：执行一次计算（退栈计算） ============
// 重点：千万别忘了昨天讲的顺序！先弹出来的数字在右边！
void applyOperation() {
    int right = popNum();
    int left = popNum();
    char op = popOp();
    int result = 0;
    
    // TODO 1: 根据 op 是什么符号，计算 left 和 right，把结果放进 result
    // 提示：用 switch-case 或者 if-else
    switch (op) {
        case '+': result=left+right; break;
        case '-': result=left-right; break;
        case '*': result=left*right; break;
        case '/': result=left/right; break;
    }
    
    // 把算出来的结果重新压回数字栈
    pushNum(result);
}

// ============ 第四步：核心解析函数 ============
int calculate(char* s) {
    int i = 0;
    int len = strlen(s);
    
    while (i < len) {
        char c = s[i];
        
        // 1. 如果是空格，跳过
        if (c == ' ') {
            i++;
            continue;
        }
        
        // 2. 如果是数字（处理多位数，比如 "12"）
        if (isdigit(c)) {
            int val = 0;
            // TODO 2: 把连续的数字字符变成真正的整数 val
            // 提示：用 while 循环往后看，只要还是数字，就 val = val * 10 + (当前字符 - '0')
            while (i < len && isdigit(s[i])) {
                // 在这里写代码
                val = val * 10 + (s[i] - '0');
                i++;
            }
            // 把解析出来的整数放进数字栈
            pushNum(val);
        } 
        // 3. 如果是运算符
        else {
            // TODO 3: 处理优先级逻辑
            // 规则：如果符号栈不为空，且【栈顶符号的优先级 >= 当前符号】，就先算前面的！
            while (opTop != -1 && getPriority(opStack[opTop]) >= getPriority(c)) {
                // 在这里写代码：执行退栈计算
                applyOperation();
            }
            // 算完前面的（或者不用算），把当前的符号入栈
            pushOp(c);
            i++;
        }
    }
    
    // 4. 字符串读完了，把符号栈里剩下的符号全部算完
    while (opTop != -1) {
        applyOperation();
    }
    
    // 最后的数字栈顶就是答案
    return popNum();
}

// ============ 测试 ============
int main() {
    char expr[] = "5 * 2 + 3";
    printf("计算: %s = %d\n", expr, calculate(expr)); // 期望输出 13
    
    char expr2[] = "10 + 20 / 2";
    printf("计算: %s = %d\n", expr2, calculate(expr2)); // 期望输出 20
    
    return 0;
}