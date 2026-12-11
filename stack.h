#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED
#include <iostream>

using namespace std;
int const MAXSTACK = 43739;

typedef int infotype;

struct stack {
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