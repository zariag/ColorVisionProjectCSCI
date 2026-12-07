#ifndef ANALYSIS_H
#define ANALYSIS_H

#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

class askRGB{

  private:
  //variables
  int rgb1;
  int rgb2;
  int rgb3;

  vector<int> c1;
  vector<int> c2;
  vector<int> c3;

  public:
  //constructor
  askRGB();
  //invalid input function 
  int invalid(int &inv, vector<int> &wrong);
  //yes or no function 
  char yesno(char yn);
  //ask for RGB1:
  string askColor1();
  //ask for RGB2:
  string askColor2();
  //ask for RGB3:
  string askColor3();
  //analysis function
  string analysis();
  //function for clearing vectors
  void clearVecs();

};

#endif