#include <iostream>
using  namespace std;

class MyClass{
    public:
       MyClass(int a) : var(a) {
       }
    void printInfo(){
     cout << var << endl;
     cout << this->var <<endl;
     cout << (*this).var<<endl;
    }
    private:
        int var;
};

int main(){
   MyClass object(43);
   object.printInfo();

   return 0;
}
