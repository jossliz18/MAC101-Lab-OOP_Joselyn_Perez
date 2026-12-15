
#include <iostream>
#include "StreetVendor.h"
using namespace std;


StreetVendor::StreetVendor(string name, string goods, string location, int goal) {
    Name = name;
    Goods = goods;
    Location = location;
    DailyGoal = goal;
}


void StreetVendor::DisplayInfo() {
    cout << "Vendor Name: " << Name << endl;
    cout << "Goods: " << Goods << endl;
    cout << "Location: " << Location << endl;
    cout << "Daily Goal: $" << DailyGoal << endl;
}


void StreetVendor::Relocate(string new_location) {
    if (new_location.find("Manhattan") != string::npos) {
        Location = new_location;
        cout << Name << " has successfully relocated to "
             << Location << "." << endl;
    }
    else {
        cout << "Relocation denied. Vendors can only relocate within Manhattan."
             << endl;
    }
}
