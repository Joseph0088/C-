#include <iostream>
using namespace std;

int main(){
   try {
      int x=10,y=0;
      if (y==0) throw -1;
   }
   catch(...){
     cout << "error with the Data entered";
   }

   return 0;
}
