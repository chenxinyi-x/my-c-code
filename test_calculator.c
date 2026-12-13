#include<assert.h>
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
        case '/': 
        if(right==0){
            result=0;
        }else{
            result=left/right;
        }
        break;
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
        
        if(!isdigit(c)&&c!='+'&&c!='-'&&c!='*'&&c!='/'){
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
int main(){
    assert(calculate("1+1")==2);
    assert(calculate("10*5")==50);
    assert(calculate("8-3")==5);

    assert(calculate("2+3*4")==14);

    assert(calculate("123+456")==579);

    assert(calculate("5/0")==0);

    assert(calculate("1+2#3")==5);
    printf("太棒了!所有测试用例通过!\n");
    return 0;
}