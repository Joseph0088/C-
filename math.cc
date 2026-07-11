#include <iostream>
using namespace std;


int main(){
   int a =8,b=24,price=20,discount =5,points =28,level=3, hours=500,days=hours/24;
    cout << a+b <<endl;
    int total = price-discount;
    cout << total << endl;
    cout << points*level <<endl;
    cout << days;
    cout << hours%7; //module aka remainder
   return 0;
}
