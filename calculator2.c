
#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <ctype.h>
#define MAX_SIZE 100


int numStack[MAX_SIZE];
int numTop = -1;

char opStack[MAX_SIZE];
int opTop = -1;

void pushNum(int n) { numStack[++numTop] = n; }

int popNum() { return numStack[numTop--]; }

void pushOp(char op) { opStack[++opTop] = op; }

char popOp() { return opStack[opTop--]; }

int getPriority(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

void applyOperation() {
    int right = popNum();
    int left = popNum();
    char op = popOp();
    int result = 0;
    
    switch (op) {
        case '+': result=left+right; break;
        case '-': result=left-right; break;
        case '*': result=left*right; break;
        case '/': result=left/right; break;
    }

    pushNum(result);
}

int calculate(char* s) {
    int i = 0;
    int len = strlen(s);
    
    while (i < len) {
        char c = s[i];
        if (c == ' ') {
            i++;
            continue;
        }
        
        if (isdigit(c)) {
            int val = 0;
            while (i < len && isdigit(s[i])) {
                val = val * 10 + (s[i] - '0');
                i++;
            }
            pushNum(val);
        } 
        else {
            while (opTop != -1 && getPriority(opStack[opTop]) >= getPriority(c)) {
                applyOperation();
            }
            pushOp(c);
            i++;
        }
    }
    
    while (opTop != -1) {
        applyOperation();
    }
  
    return popNum();
}

int main(int argc,char *argv[]) {
    if(argc<2){
        printf("提示:请带上算式运行。例如:./calculator\"12+34*2\"\n");
        return 0;
    }
    char expression[256]="";
    for(int i=1;i<argc;i++){
        strcat(expression,argv[i]);
    }
    printf("收到命令算式:%s\n",expression);
    int result=calculate(expression);
    printf("计算结果:%d\n",result);

    return 0;
}