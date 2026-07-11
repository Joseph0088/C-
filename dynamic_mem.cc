#include <iostream>
using namespace  std;
int main(){
 //The new operator is used to allocate memory. It then can be assigned to a pointer.
 int size=8;
 int *p = new int[size];

// p[0] = 128;
// p[1] = 888;
// p[2] = 9;

  for(int i=0;i<size;i++){
    p[i]=i;
  }

  for(int i=0;i<size;i++){ 
    cout << p[i] << endl;
  }
  delete[] p;
return 0;
}
