#include "rapidcsv.h"
using namespace std;

int main(){

    rapidcsv::Document doc("amazon_delivery.csv");

    std::vector<int> delivery_time = doc.GetColumn<int>("Delivery_Time");

    for (size_t i = 0; i < delivery_time.size(); i++)
    {
        cout << "Baris " << i << " : " << delivery_time[i] << "\n";
    }
    
}
