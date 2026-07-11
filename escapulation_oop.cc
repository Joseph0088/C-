#include <iostream>
using namespace  std;

class myClass {
 public:
   void setName(string x){ 
      name = x;
   }
//We can add another public method in order to get the value of the attribute
 string getName(){
       return name;
 }
 private:
    string name;
};


int main(){

 myClass obj;
 obj.setName("John");
 cout << obj.getName()<<endl;
 return 0;

}
