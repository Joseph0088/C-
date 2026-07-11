#include <iostream>
using namespace std;

int main(void){
     const int s=50;
     char st[s], st1[s];
      cout << "Enter you sentence here : " << endl;
      cin.get(st,20); // you can add the  size fro for the first time , then optional for the second 
      cout << st <<endl;
      cin.get();
      cout << st << endl;
      //we can als use it for concatination
      cin.get(st1,30).get();
      cout << st1 << endl;

}
