#include<iostream>

using namespace std;

class Box                  //in c programing we called it as a structure
{                          //But now in C++ we called is as
public;
    double leanth;
    double breadth;
    double hight;
};

int main()
{
  Box box_obj1;
  Box box_obj2;
  double volume=0.0;

  cout<<"Enter the lenth Of the Box1 : "
  cin >> box_obj1.leanth;

  cout<<"Enter the Breadth Of the Box1 : "
  cin >> box_obj1.breadth;

  getch();
}
