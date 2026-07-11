#include <iostream>
using namespace  std;

class myClass {
 public:
    //The constructor's name is identical to that of the class. It has no return type, not even void.
    myClass( string nm){
      setName(nm);
    }

    void  setName(string x) {
       name =x;
    }
   string getName(){
       return name;
   }
private:
   string name;
};


int main(){

 myClass obj1("David");
 myClass obj2("Any");
 cout << obj1.getName();
return 0;
}

//A default constructor has no parameters. However, when needed, parameters can be added to a constructor. This makes it possible to assign an initial value to an object when it's created
