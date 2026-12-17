#include <stdio.h>
#include <ctype.h>
#define MAX 100
char stack[MAX];
int top = - 1;
void push(char x)
{
 stack[++top] = x;
}
char pop()
{
 return stack[top--];
}
int precedence(char x)
{
 if (x == '*' || x == '/')
 return 2;
 if (x == '+' || x == '-')
 return 1;
 return 0;
}


void infixtopostfix(char infix[]){
 int i;
 char ch;
 for (i=0;infix[i]!='\0';i++){
    ch=infix[i];
    if(isalnum(ch)){
        printf("%c",ch);
    }
    else if (ch=='('){
        push(ch);
    }
    else if(ch==')'){
        while (top!=-1&&stack[top]!='('){
            printf("%c",pop());
        }
        pop();

    }
    else if(ch == '+' || ch == '-' || ch == '*' || ch == '/'){
        while(top!=-1 && stack[top]!='('&& precedence(stack[top])>=precedence(ch))
            printf("%c",pop());
        push(ch);


    }
    }
    while (top!=-1)
        printf("%c",pop());

 }
int main()
{
 char infix[MAX];
 printf("Enter infix expression: ");
 scanf("%99s", infix);
 printf("Postfix expression: ");
 infixtopostfix(infix);
 return 0;
}
