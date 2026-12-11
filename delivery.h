#ifndef DELIVERY_H
#define DELIVERY_H
#include <iostream>
#include <string>

using namespace std;
const int MAXSTACK = 43739;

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


// struct elmList {
//     infotype info;
//     address next;
//     address prev;
// };

struct stack{
    infotype info[MAXSTACK];
    int top;
};


void createStack(stack &s);

bool isFull(stack s);
bool isEmpty(stack s);

void push(stack &s, string id, int time);
infotype pop(stack &s);

int sumStack(stack s);
void printInfo(stack s);

void quickSortIteration(stack &s);
void quickSortRecursive(stack &s);
#endif