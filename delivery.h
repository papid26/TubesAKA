#ifndef DELIVERY_H
#define DELIVERY_H
#include <iostream>
#include <string>

using namespace std;
const int MAXSTACK = 50000;

struct Delivery{
    string orderID;
    // int agentAge;
    // float agentRating;
    // float storeLatitude;
    // float storeLongitude;
    // float dropLatitude;
    // float dropLongitude;
    // string orderDate;
    // string orderTime;
    // string pickupTime;
    // string weather;
    // string traffic;
    // string vehicleType;
    // string area;
    int deliveryTime;
    // string category;
};

typedef Delivery infotype;
typedef struct elmList *address;

struct stack{
    infotype info[MAXSTACK];
    int top;
};


void createStack(stack &s);

bool isFull(const stack &s);
bool isEmpty(const stack &s);

void push(stack &s, string id, int time);
infotype pop(stack &s);

void printInfo(const stack s);

int pivotPoint(stack &s, int low, int high);
int pivotRight(stack &s, int low, int high);
void quickSortIteration(stack &s);

void quickSortRecursive(stack &s, int low, int high);
void quickSortRecursive(stack &s);

#endif