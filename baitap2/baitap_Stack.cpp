#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define MAX_SIZE 10

typedef struct{
	int data[MAX_SIZE];
	int top; 
} Stack;
void initlizeStack(Stack*s){
	s->top = -1; 
} 
bool isStackEmpty(Stack*s) {
	return s-> top ==-1; 
}
bool isStackFull(Stack*s){
	return s->top == MAX_SIZE - 1; 
} 
void push(Stack *s, int value){
	if (isStackFull(s)){
		printf("Loi: Stack 0verflow!\n");
		return; 
	} 
	s->top++;
	s->data[s->top] = value;
	printf("Stack: Pushed %d\n",value); 
} 
int pop(Stack*s){
	if (isStackEmpty(s)){
		printf("Loi: Stack Underflow!\n");
		return-1; 
	} 
	int value = s->data[s->top];
	s->top--;
	return value; 
} 
int main() {
    Stack s;
    initlizeStack(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    printf("Pop: %d\n", pop(&s));
    printf("Pop: %d\n", pop(&s));
    printf("Pop: %d\n", pop(&s));

    return 0;
}

