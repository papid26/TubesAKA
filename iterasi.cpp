#include <chrono>
#include "delivery.h"
#include "rapidcsv.h"

rapidcsv::Document doc("amazon_delivery.csv");

std::vector<int> delivery_time = doc.GetColumn<int>("Delivery_Time");
std::vector<string> order_id = doc.GetColumn<string>("Order_ID");

int main(){
    stack s;
    string id;
    int total,time;

    createStack(s);

    for (size_t i = 0; i < delivery_time.size() ; i++)
    {
        id = order_id[i];
        time = delivery_time[i];
        push(s,id,time);
    }
    cout << endl;

    cout << "------- DATA -------" << endl ;

    auto mulai = chrono::high_resolution_clock::now();
    quickSortIteration(s);
    auto selesai = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> waktu = selesai - mulai;

    printInfo(s);

    cout << "Running Time Iteratif: " << waktu.count() << " ms" << endl;


}