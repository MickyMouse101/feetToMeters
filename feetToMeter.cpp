#include <iostream>
using namespace std;


int main() {

    double f;
    double m;

    cout << "enter length in feet: ";
    cin >> f;
    
    m = f / 3.28; //converts to meters
    cout << f << " feet is " << m << " meters.";
    
    return 0;
  }
