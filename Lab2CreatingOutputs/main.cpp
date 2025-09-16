/* Ethan Biggar
 C++ 2025
 Due: 9/23
 Lab2CreatingOutputs
 Description: Basic demonstrations of functions and outputs
*/


#include <iostream>
#include <cmath>

// setting the parameters
float calculateVolume(float length_, float length1_);
float calculateSArea(float length_, float length1_);

// declares the variables and outputs results
int main() {
    
    float length = 2;
    float length1 = 5;
    
    std::cout << "The volume of a cylinder with radius " << length << " and height " << length1 << " is " <<calculateVolume(length, length1) <<std::endl;
    
    std::cout << "The surface area of a cylinder with radius " << length << " and height " << length1 << " is " <<calculateSArea( length, length1) <<std::endl;
    
    return 0;
}

// Calculations for volume and surface area of a cylinder
float calculateVolume(float length_, float length1_)
{
    return pow(length_, 2) * M_PI * length1_;
}
float calculateSArea(float length_, float length1_)
{
    return 2 * M_PI * length_ * length1_ + 2 * M_PI * length_ * length_;
}
