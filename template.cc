#include <iostream>
using namespace std;

template <class T>
//template <typename T>
T sum(T a , T b){
   return a+b;
}

template <class k,class j>

k  func(k a, j b){
      return a(a<b ? a : b) ;
}

int main(){
 int x=1,y=2;

  cout << sum(x,y) << endl;
  cout<<  func(x,y) << endl;
 return 0;
}
