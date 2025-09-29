#include "Reservoir.h"
#include <iostream>
using namespace std;

int main()
{
	Reservoir obj1("Lake Tahoe", "Freshwater", 35.0, 12.0, 1.5);
	Reservoir obj2("Great Salt Lake", "Saltwater", 75.0, 30.0, 3.0);
	obj1.isSameType(obj2);
	obj1.compareSurfaceArea(obj2);
	obj1.addReservoir();
	obj1.printReservoirs();
	return 0;
}