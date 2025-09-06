#include <iostream>
#include "cities.h"
using namespace std;

int main()
{
        cities city;         // Create an object of the cities class
        city.Population();   // Call function to input populations
        cout<<"Mean population: "<<city.MeanPopulation()<<endl;
        cout<<"Maximum population: "<<city.MaxPopulation()<<endl;
        cout<<"Minimum population: "<<city.MinPopulation()<<endl;
        return 0;
}

