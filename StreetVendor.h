
#ifndef STREETVENDOR_H
#define STREETVENDOR_H

#include <string>
using namespace std;

class StreetVendor {

private:
    string Name;
    string Goods;
    string Location;
    int DailyGoal;

public:
    StreetVendor(string name, string goods, string location, int goal);

    void DisplayInfo();

    void Relocate(string new_location);
};

#endif
