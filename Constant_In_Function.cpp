#include <iostream>
#include <iomanip>
using namespace std;

const float PI =  3.14159f;

float circleArea(float redius){

  return PI * redius * redius;
}

float circlePerimeter(float redius){
    return 2 * PI * redius;
}

int main(){
    float redius = 7.0f;

    float area = circleArea(redius);
    float perimeter = circlePerimeter(redius);

    cout << fixed << setprecision(4);
    cout << "Area: " << area << endl;
    cout << "Perimeter: " << perimeter << endl;

   // PI = 3.0f;  
   // error => error: assignment of read-only variable 'PI'
    return 0;



}

