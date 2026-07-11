#include <iostream>
using namespace std;

//A protected member variable or function is very similar to a private member, with one difference - it can be accessed in the derived classes
class Mother {
 public:
  void sayHi() {
   cout << var;
  }

 private:
  int var=0;

 protected:
 int someVar;
};
