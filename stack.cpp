#include "stack.h"


void createStack(stack &s){
    s.top = 0;
}

bool isEmpty(stack s){
    return s.top == 0;
}

bool isFull(stack s){
    return s.top == MAXSTACK;
}


void push(stack &s, infotype x){
    if (isFull(s) == false)
    {
        s.info[s.top] =x;
        s.top = s.top + 1;
    }
    
}


int sumStack(stack s){
    int total;

   total = 0;
    
    while (isEmpty(s) == false)
    {
        total = total + s.info[s.top-1];
        s.top = s.top - 1;                 
    }
    
    
    return total;
}

void printInfo(stack s){
    for (size_t i = 0; i < MAXSTACK; i++)
    {
        cout << s.info[i] << ",";
    }

    cout << endl;
    
}