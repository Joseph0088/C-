#include <iostream>
#include <fstream>
using namespace std;

int main(){
      ofstream fptr; // declare an object pointeer to the file
      fptr.open("text.txt"); // open a file

      fptr << "some text . \n"; // writing to the file
      fptr.close(); //closing the file
      return 0;
}
