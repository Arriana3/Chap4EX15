// file name:Chap4EX15.cpp
// proggrammer:Arriana Maldonado
// purpose: write a program that asks for the weight and distance
//  of the package and then displays the shipping charges
//

#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    
    double weight, distance, Cost;
    cout << "Please enter the weight(in kg) of your shipment : ";
        cin >> weight;
    cout << "Please enter the distance(in miles) of your shipment : ";
	cin >> distance;
    
    if (20 < weight || weight < 0 || 3000 < distance || distance < 10) {
        cout << "Invalid input";
        return 0;
    }
    if (2 > weight)
    {
        Cost = distance * 1.10;
        cout << "Your shipment will be $" << Cost << endl;
    }
    else if (2 < weight && weight < 6) {
        Cost = distance * 2.20;
        cout << "Your shipment will be $" << Cost << endl;
    }
    else if (6 < weight && weight < 10) {
        Cost = distance * 3.70;
        cout << "Your shipment will be $" << Cost << endl;
    }
    else if (10 < weight && weight < 20) {
        Cost = distance * 4.80;
        cout << "Your shipment will be $" << Cost << endl;
    }
    else if (weight > 20) {
        cout << "Your shipment is too heavy";
    }
    else if (distance > 3000) {
        cout << "Distance is too far";

    }
   

    return 0;
}
