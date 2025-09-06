#ifndef CITIES_H
#define CITIES_H

#include <vector>
using namespace std;

class cities 
{
	private:
         int NumberOfCities;
         vector<int> PopulationOfCity;
         int population;
         int sum = 0;

	public:
	 cities();                  // Constructor
         void Population();         // Input population
         float MeanPopulation();    // Average population
         int MaxPopulation();       // Maximum population
         int MinPopulation();       // Minimum population
};
#endif
