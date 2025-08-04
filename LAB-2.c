//postfixx in stack.....

#include<stdio.h>
#include<stdlib.h>
#include<conio.h>
#include<string.h>
#define max 50
int stack[max],top=-1;
char post[max];

void pushstack(int tmp )
{
    top++;
    stack[top]=(int)(post[tmp]-48);
}
void evaluate(char c){
    int a ,b ,ans;
    a=stack[top];
    stack[top]="\0";
    top--;
    b=stack[top];
    stack[top]="\0";
    top--;
    switch(c){
        case '+':
         ans=b+a; 
         break;
        case '-':
          ans=b-a;
          break;
        case '*':
          ans=b*a;
          break;
        case '/':
          ans=b/a;
          break;
        case '^':
          ans=b^a;
          break;
           case '$':
          ans= b $ a;
          break;
        default:
         ans=0;
    }
    top++;
    stack[top]=ans;
}

void main(){
    int l,i;
    printf("\nEnter a postfix expression :");
    gets(post);
    l=strlen(post);
    for(i=0;i<l;i++){
        if (post[i]>='0'&&post[i]<='9')
        {
            pushstack(i);
        }
        if ( post[i]=='+'||post[i]=='-'|| post[i]=='*'||post[i]=='/'|| post[i]=='^'|| post[i]=='$'){
            evaluate(post[i]);
        }
    }
    printf("\n Result:%d",stack[top]);
}
