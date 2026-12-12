#include "delivery.h"
#define Nil NULL

void createStack(stack &s){
    s.top = 0;
}

bool isFull(const stack s){
    return s.top == MAXSTACK;

}
bool isEmpty(const stack s){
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

infotype pop(stack &s){
    infotype x;

    s.top = s.top -1;
    x = s.info[s.top];

    return x;
}

void printInfo(const stack s){
    for (int i = 0; i < s.top; i++)
    {
        cout <<"[ "<< "No. " << i << " order ID: "<< s.info[i].orderID << " Delivery Time: " << s.info[i].deliveryTime << "]" << endl;
    }

    cout << endl;
    
}

int pivotPoint(stack &s, int low, int high) {
    int pivot = s.info[low + (high - low) / 2].deliveryTime;
    int i = low - 1;
    int j = high + 1;
    infotype temp;

    while (true) {
        
        do {
            j--;
        } while (s.info[j].deliveryTime > pivot);

        do {
            i++;
        } while (s.info[i].deliveryTime < pivot);

        
        if (i >= j) {
            return j;
        }

        temp = s.info[i];
        s.info[i] = s.info[j];
        s.info[j] = temp;
    }
}

void quickSortIteration(stack &s) {
    
    if (s.top <= 1) {
        return;
    }

    static stack t;
    createStack(t);

    infotype tempIn, tempOut;
    tempIn.orderID = "";

    tempIn.deliveryTime = 0;
    push(t, tempIn.orderID, tempIn.deliveryTime);

    
    tempIn.deliveryTime = s.top - 1;
    push(t, tempIn.orderID, tempIn.deliveryTime);

    while (isEmpty(t) == false) {
        tempOut = pop(t);
        int high = tempOut.deliveryTime;

        tempOut = pop(t);
        int low = tempOut.deliveryTime;

        int pivot = pivotPoint(s, low, high);

        if (pivot > low) {
            tempIn.deliveryTime = low;
            push(t, tempIn.orderID, tempIn.deliveryTime);

            tempIn.deliveryTime = pivot;
            push(t, tempIn.orderID, tempIn.deliveryTime);
        }

        if (pivot + 1 < high) {
            tempIn.deliveryTime = pivot + 1;
            push(t, tempIn.orderID, tempIn.deliveryTime);

            tempIn.deliveryTime = high;
            push(t, tempIn.orderID, tempIn.deliveryTime);
        }
    }
}


void quickSortRecursive(stack &s, int low, int high) {
    
    if (low >= high) {
        return;
    }

    int p = pivotPoint(s, low, high);

    quickSortRecursive(s, low, p);
    quickSortRecursive(s, p + 1, high);
}

void quickSortRecursive(stack &s) {
    if (s.top <= 1) {
        return;
    }

    quickSortRecursive(s, 0, s.top - 1);
}