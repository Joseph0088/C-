#include <iostream>
#include <fstream>
using namespace std;

int main() {
   ofstream MyFile("test.txt"); // opening a file with a contructor}

   string line;

  if (MyFile.is_open()) {
      while(getline(MyFile,line)){
             cout << line << endl;
      }
  }
  else {
   cout << "Something went wrong";
  }
  MyFile.close();
}
