#include "analysis.h"
#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

askRGB::askRGB(){

  rgb1 = 0;
  rgb2 = 0;
  rgb3 = 0;

  vector<int> c1;
  vector<int> c2;
  vector<int> c3;

}

void askRGB::clearVecs(){
  c1.clear();
  c2.clear();
  c3.clear();
}
int askRGB::invalid(int &inv, vector<int> &wrong){
     
  while(inv > 255 || inv < 0){
    cout << "Invalid. Please try again: "; 
    cin >> inv;
  } // end of while

  if (inv <= 255 && inv >= 0){
    wrong.push_back(inv);
  } // end of if

  return inv;
}//end of invalid function

char askRGB::yesno(char yn){
    while (yn != 'Y' && yn !=  'y' && yn !=  'N' && yn  !=  'n' ){
      cout << "Invalid. Please try again: ";
      cin >> yn;
    }// end of invalid input while loop

  return yn;
}// end of yesno function

//function that asks for color 1
string askRGB::askColor1(){

  cout << "Enter the RGB value of the first color one by one. Example: R: 200 G: 50 G: 139" << endl;
  cout << "R: ";
  cin >> rgb1;
  invalid(rgb1, c1);
  cout << endl;
  cout << "G: ";
  cin >> rgb1;
  invalid(rgb1, c1);
  cout << endl;
  cout << "B: ";
  cin >> rgb1;
  invalid(rgb1, c1);
  cout << endl;

  return " ";  
}//end of askColor1

//function that asks for color 2
string askRGB::askColor2(){

  cout << "Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139" << endl;
  cout << "R: ";
  cin >> rgb2;
  invalid(rgb2, c2);
  cout << endl;
  cout << "G: ";
  cin >> rgb2;
  invalid(rgb2, c2);
  cout << endl;
  cout << "B: ";
  cin >> rgb2;
  invalid(rgb2, c2);
  cout << endl;

  return " ";  
}//end of askColor2
string askRGB::askColor3(){

  cout << "Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139" << endl;
  cout << "R: ";
  cin >> rgb3;
  invalid(rgb3, c3);
  cout << endl;
  cout << "G: ";
  cin >> rgb3;
  invalid(rgb3, c3);
  cout << endl;
  cout << "B: ";
  cin >> rgb3;
  invalid(rgb3, c3);
  cout << endl;

  return " ";  
}//end of askColor3

string askRGB::analysis(){
  char wrongIn = ' ';
  int retry = 0;

  //color 1
  askColor1();  
  //color 2
  askColor2();     
  //color 3
  askColor3();

  cout << "Do you need to correct any of your inputed RGB values? (y/n): ";
  cin >> wrongIn;
  yesno(wrongIn);

  if (wrongIn == 'Y' || wrongIn == 'y'){
    cout << "Which RGB value would you like to re-input? 1. first RGB value, 2. second RGB value, 3. third RGB value, 4. all" << endl;
    cin >> retry;
      while ( retry < 1 || retry > 4){
        cout << "Invalid. Please try again: ";
          cin >> retry;
      } // end of while
      switch (retry){
        case 1: 
            c1.clear();         
          // for (int i = 0; i < 3; i++){
          //   c1.pop_back();
          // } // end of for loop

          askColor1();
          cout << "Your new color 1 RGB value is ";

          for (int i = 0; i < 3; i++){
            cout << c1[i] << " ";
          } // end of for loop
          cout << endl;
        break;

        case 2:
             c2.clear();       
          // for (int i = 0; i < 3; i++){
          //   c2.pop_back();
          // }//  end of for loop

          askColor2();
          cout << "Your new color 2 RGB value is ";

          for (int i = 0; i < 3; i++){
            cout << c2[i] << " ";
          } // end of for loop
          cout << endl;             
        break;

        case 3:
               c3.clear();     
          // for (int i = 0; i < 3; i++){
          //   c3.pop_back();
          // } // end of for loop

          askColor3();

          cout << "Your new color 3 RGB value is ";

          for (int i = 0; i < 3; i++){
            cout << c3[i] << " ";
          } // end of for loop
          cout << endl;
        break;

        case 4:
          
          c1.clear();      
          askColor1();

          cout << "Your new color 1 RGB value is ";

          for (int i = 0; i < 3; i++){
            cout << c1[i] << " ";
          } // end of for loop

          cout << endl;
          c2.clear();
          askColor2();

          cout << "Your new color 2 RGB value is ";

          for (int i = 0; i < 3; i++){
            cout << c2[i] << " ";
          } // enf of for loop

          cout << endl;
          c3.clear();
          askColor3();

          cout << "Your new color 3 RGB value is ";

          for (int i = 0; i < 3; i++){
            cout << c3[i] << " ";
          } // end of for loop

          cout << endl;
                        
        break;

      } // end of switch

    }// end of if
        
//tritanopia color 1 and 2
    if(((c1.at(0) > 100 && c1.at(1) > 100) && c2.at(2) > 100) ||((c2.at(0) > 100 && c2.at(1) > 100) && c1.at(2) > 100) ){
      cout << "Color 1 and 2 would not work well for people with Tritanopia. ";
      if (c2.at(2) > 100){
        cout << "Try making the blue value of the second color < 100." << endl;
      }// end of if
      if (c1.at(2) > 100){
        cout << "Try making the blue value of the first color < 100." << endl;
      }
    }// end of if color 1 and 2 
    else{
       cout << "Color 1 and color 2 work fine for people with Tritanopia." << endl;
    }//end of else 

    // deut. color 1 and 2
    if((c1.at(0) > 100 && c2.at(1) > 100) ||(c2.at(0) > 100 && c1.at(1) > 100) ){
      cout << "Color 1 and 2 would not work well for people with Deuteranopia. ";
      if (c2.at(1) > 100){
        cout << "Try making the green value of the second color < 100." << endl;
      }// end of if
      if (c1.at(1) > 100){
        cout << "Try making the green value of the first color < 100." << endl;
      }
    }// end of color 1 and 2 
    else{
       cout << "Color 1 and color 2 work fine for people with Deuteranopia" << endl;
    }

    //trit color 1 and 3
     if(((c1.at(0) > 100 && c1.at(1) > 100) && c3.at(2) > 100) ||((c3.at(0) > 100 && c3.at(1) > 100) && c1.at(2) > 100) ){
      cout << "Color 1 and 3 would not work well for people with Tritanopia. ";
      if (c3.at(2) > 100){
        cout << "Try making the blue value of the third color < 100." << endl;
      }// end of if
      if (c1.at(2) > 100){
        cout << "Try making the blue value of the first color < 100." << endl;
      }
    }// end of color 1 and 2 
    else{
       cout << "Color 1 and color 3 work fine for people with Tritanopia." << endl;
    }

    // duert. color 1 and 3
    if((c1.at(0) > 100 && c3.at(1) > 100) ||(c3.at(0) > 100 && c1.at(1) > 100) ){
      cout << "Color 1 and 3 would not work well for people with Deuteranopia. ";
      if (c3.at(1) > 100){
        cout << "Try making the green value of the third color < 100." << endl;
      }// end of if
      if (c1.at(1) > 100){
        cout << "Try making the green value of the first color < 100." << endl;
      }
    }// end of color 1 and 3
    else{
       cout << "Color 1 and color 3 work fine for people with Deuteranopia" << endl;
    }

    // trit color 2 and 3
    if(((c2.at(0) > 100 && c2.at(1) > 100) && c3.at(2) > 100) ||((c3.at(0) > 100 && c3.at(1) > 100) && c2.at(2) > 100) ){
      cout << "Color 2 and 3 would not work well for people with Tritanopia. ";
      if (c3.at(2) > 100){
        cout << "Try making the blue value of the third color < 100." << endl;
      }// end of if
      if (c2.at(2) > 100){
        cout << "Try making the blue value of the second color < 100." << endl;
      }
    }// end of color 2 and 3 
    else{
       cout << "Color 2 and color 3 work fine for people with Tritanopia." << endl;
    }

    // duetr. color 2 and 3
    if((c2.at(0) > 100 && c3.at(1) > 100) ||(c3.at(0) > 100 && c2.at(1) > 100) ){
      cout << "Color 2 and 3 would not work well for people with Deuteranopia. ";
      if (c3.at(1) > 100){
        cout << "Try making the green value of the third color < 100." << endl;
      }// end of if
      if (c2.at(1) > 100){
        cout << "Try making the green value of the second color < 100." << endl;
      }
    }// end of color 1 and 2 
    else{
       cout << "Color 2 and color 3 work fine for people with Deuteranopia" << endl;
    }

    return " ";
}