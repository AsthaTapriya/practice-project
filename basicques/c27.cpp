#include<iostream>
using namespace std;
void ConvertTemperature(float num)
{
    float kel,fah,arr[2];
    arr[0]=273.15+num;
    arr[1]=(num*9/5)+32;
    cout<<"Celsius into Fahraneit is "<<arr[0]<<endl;
    cout<<"Celsius into Kelvin is "<<arr[1];

}
main()
{
    ConvertTemperature(36.45);
}  