//This is a C++ Programing.Yes C++ ,Here i write a program for finding the volume of a 2 boxes.
//Here i use class ,class members, access modifire, cin,cout and etc.
#include<iostream>

using namespace std;

class Box{
public:
    double leanth;        //in c programing we called it as a structure
    double breadth;      //But now in C++ we called is as access modifire
    double hight;
};

int main()                   // Now,it is not main function .It called main method
{
  Box box_obj1;
  Box box_obj2;
  double volume=0.0;

  //Box one input from the user
  cout<<"Enter the  LEANTH Of the Box1 : ";
  cin >> box_obj1.leanth;
  cout<<"Enter the BREADTH Of the Box1 : ";
  cin >> box_obj1.breadth;
  cout<<"Enter the   HIGHT Of the Box1 : ";
  cin >> box_obj1.hight;

  volume=box_obj1.leanth*box_obj1.breadth*box_obj1.hight;
  cout<<"For BOX1 \n LEANTH  ="<<box_obj1.leanth<<"\n BREADTH ="<<box_obj1.breadth<<"\n HIGHT   ="<<box_obj1.hight;
  cout<<"\nThe Volume of the BOX= "<<volume;



  return 0;
}
