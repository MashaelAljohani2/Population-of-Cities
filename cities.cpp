#include <iostream>
#include "cities.h"
using namespace std;

// Constructor: input number of cities
cities::cities()
{	
       cout<<"Enter the number of cities: ";
       cin>>NumberOfCities;
       cout<<"\n";
}

 
// Function to input population of each city and store it in the vector
void cities::Population()
{
	for(int i=0;i<NumberOfCities;i++)
	{
		cout<<"Enter the population of city "<<i+1<<": ";
		cin>>population;
		PopulationOfCity.push_back(population);
	}
}


float cities::MeanPopulation() // average 
{
	for(int i=0;i<PopulationOfCity.size();i++)
	{
       	sum += PopulationOfCity[i]; //The sum of population in all the cities
	}
	return static_cast<float>(sum)/NumberOfCities; 

}

int cities::MaxPopulation()
{
	int MaxPop=PopulationOfCity[0];  // Initialize max with the first city's population
	for(int i=0;i<PopulationOfCity.size();i++)
	{
		if(PopulationOfCity[i] > MaxPop) // Compare each city's population
		{
			MaxPop = PopulationOfCity[i];  // Update max if current is larger
		}
	}
	return MaxPop;
}

int cities::MinPopulation()
{
	int MinPop=PopulationOfCity[0];  // Initialize min with the first city's population
	for(int i=0; i<PopulationOfCity.size();i++)
	{
		if(PopulationOfCity[i] < MinPop)
		{
			MinPop = PopulationOfCity[i];  // Update min if current is smaller
		}
	}
	return MinPop;

}
