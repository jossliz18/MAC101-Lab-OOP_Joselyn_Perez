
#include <iostream>
#include "StreetVendor.h"
using namespace std;

int main() {


    StreetVendor vendor1("Bloom NYC", "Flowers and Bouquets",
                         "Union Square, Manhattan", 500);

    StreetVendor vendor2("Petal Corner", "Roses and Tulips",
                         "Chelsea, Manhattan", 400);


    cout << "FIRST VENDOR" << endl;
    vendor1.DisplayInfo();

    cout << endl;

    cout << "SECOND VENDOR" << endl;
    vendor2.DisplayInfo();

    cout << endl;


    cout << "Relocation Columbus Circle, Manhattan: Successful Relocation" << endl;
    vendor1.Relocate("Columbus Circle, Manhattan");

    cout << endl;


    cout << "Relocation to " << "Brooklyn" << ": Denied Relocation" << endl;
    vendor2.Relocate("Brooklyn");

    cout << endl;

    return 0;
}
    
