


#include <iostream>
using namespace std;
void findMinMax(int a, int b, int c, int &minVAl , int &maxVal);

int main(){
  int lo, hi;
  int x = 40;
  int b = 30;
  int c = 20;

  findMinMax(x, b,c, lo, hi);

  cout << "Min Value is :" << lo << endl;
  cout << "Max Value is :" << hi << endl;

  
  return 0;

}

void findMinMax(int a, int b, int c, int &minVAl , int &maxVal){

     minVAl = a; 
     maxVal = a;
    if (b < minVAl)
    {
       minVAl = b;
    }
    else if(c < minVAl){
        minVAl = c;
    }
    else if (b > maxVal){
        maxVal = b;
    }
    else  if (c > maxVal){
        maxVal = c;
    }
    

}


/*
 OuTPUT => 

Min Value is :30
Max Value is :40


*/