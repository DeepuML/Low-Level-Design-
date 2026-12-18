#include<iostream>
#include<string>
using namespace std;
//  parent class 
class Car{
    public:
        // characters
        string brand;
        string model;
        bool is_engine_on;
        int current_Speed;
        int current_Gear;

        // Constructor
        Car(string b, string m){
            this->brand=b;
            this->model=m;
            is_engine_on=false;
            current_Speed=0;
            current_Gear=0;
        }

        // properties
        void startengine(){
            
        }
}
int main(){

}