#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED
#include <iostream>

int const MAXSTACK = 10; 

using namespace std;

typedef int infotype;

struct stack
{
    infotype info[MAXSTACK];
    int top;
};

void createStack(stack &s);

bool isFull(stack s);
bool isEmpty(stack s);

void push(stack &s, infotype x);
infotype pop(stack s);

int sumStack(stack s);
void printInfo(stack s);

#endif