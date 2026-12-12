#include "delivery.h"
#define Nil NULL

void createStack(stack &s){
    s.top = 0;
}

bool isFull(stack s){
    return s.top == MAXSTACK;

}
bool isEmpty(stack s){
    return s.top == 0;
}


void push(stack &s, string id, int time){
    if (isFull(s) == false)
    {
        s.info[s.top].orderID = id;
        s.info[s.top].deliveryTime = time;
        s.top = s.top + 1;
    }
    
}

infotype pop(stack s){
    infotype x;

    s.top = s.top -1;
    x = s.info[s.top];

    return x;
}

void printInfo(stack s){
    for (size_t i = 0; i < MAXSTACK; i++)
    {
        cout <<"[ "<< "No. " << i << " order ID: "<< s.info[i].orderID << " Delivery Time: " << s.info[i].deliveryTime << "]" << endl;
    }

    cout << endl;
    
}

void quickSortIteration(stack &s){
    
}

void quickSortRecursion(stack &s){
    if (isEmpty(s)){
        return;
    }
    while (isEmpty(s) == false){
        
    }
}