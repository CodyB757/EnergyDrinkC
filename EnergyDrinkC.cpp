/*
File Name: EnergyDrinkC
Programmer: Cody Blake
Due Date: 2/15/26
Requirements: Create a program that displays the approximate number of customers who purchase one or more energy drinks per week,
and that displays the approximate number of customers who prefer citrus-flavored energy drinks. 
A. Create variables to store the information 
	1. Use the int and double commands and put them with variables called "tCustomers", "perenergyD", and "percitrusD".
B. Create an equation to calculate the customers who like energy drinks/citrus drinks
	1. Create two more variables using the int command called "energydrinkC" and "citrusdrinkC"
	2. Put energydrinkC = tCustomers * perenergyD and Put citrusdrinkC = energydrinkC * percitrusD. 
C. Display the results 
	1. Use the cout command and write text in quotation marks displaying the results of the equations in an organized manner. 
	Ex. cout << "Num of customers bought one or more energy drinks per week: " << energydrinkC<<endl;
*/

#include <iostream>
using namespace std;
int main()
{
	int tCustomers = 16500;
	double perenergyD = 0.15;
	double percitrusD = 0.58;

	int energydrinkC = tCustomers * perenergyD; 
	int citrusdrinkC = energydrinkC * percitrusD; 

	cout << 
	"The approximate number of customers who purchase one or more energy drinks per week is: " << energydrinkC<<endl; 
	cout << 
	"The approximate number of customers who prefer citrus-flavored energy drinks is: " << citrusdrinkC<<endl;

	return 0;
}

