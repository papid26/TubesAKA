#include "delivery.h"
#define Nil NULL

void createStack(stack &s){
    s.top = 0;
}

bool isFull(const stack &s){
    return s.top == MAXSTACK;

}
bool isEmpty(const stack &s){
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

int pivotRight(stack &s, int low, int high) {
    int pivot = s.info[high].deliveryTime;
    int i = low - 1;
    infotype temp;

    for (int j = low; j < high; j++) {
        if (s.info[j].deliveryTime <= pivot) {
            i++;
            temp = s.info[i];
            s.info[i] = s.info[j];
            s.info[j] = temp;
        }
    }

    int pivotIndex = i + 1;
    temp = s.info[pivotIndex];
    s.info[pivotIndex] = s.info[high];
    s.info[high] = temp;

    return pivotIndex;
}

void quickSortIteration(stack &s) {
    if (s.top <= 1) {
        return;
    }

    int stackBantu[1024];
    int topBantu = -1;

    topBantu++;
    stackBantu[topBantu] = 0;

    topBantu++;
    stackBantu[topBantu] = s.top - 1;

    while (topBantu >= 0) {

        int high = stackBantu[topBantu];
        topBantu--;

        int low = stackBantu[topBantu];
        topBantu--;

        int pivot = pivotRight(s, low, high);

        if (pivot - 1 > low) {
            topBantu++;
            stackBantu[topBantu] = low;

            topBantu++;
            stackBantu[topBantu] = pivot - 1;
        }

        if (pivot + 1 < high) {
            topBantu++;
            stackBantu[topBantu] = pivot + 1;

            topBantu++;
            stackBantu[topBantu] = high;
        }
    }
}


void quickSortRecursive(stack &s, int low, int high) {
    
    if (low >= high) {
        return;
    }

    int p = pivotRight(s, low, high);

    quickSortRecursive(s, low, p - 1);
    quickSortRecursive(s, p + 1, high);
}

void quickSortRecursive(stack &s) {
    if (s.top <= 1) {
        return;
    }

    quickSortRecursive(s, 0, s.top - 1);
}