#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include "analysis.h"

using namespace std;
//---------------------------------
// function prototypes 
string askName( string &usrName);
char intro(char yesORno);
string rating(char yOn, string opinion[2], int numrate);
// string analysis(vector<int> c1, vector<int> c2, vector <int> c3, int rgb1, int rgb2, int rgb3);

int main(){
    
  //variables
  string name; // where the user's name is inputed into
  char skipIntro = ' '; // where user input goes to see if they'd like to skip the intro or not 
  string ratingArray[2] = {"I am sorry you did not enjoy my program. Please give me advice on what I could do better:", "I am glad you enjoyed my program!! Thank you for your time and positive rating :)"}; // array for rating
  char YNrate = ' '; // yes or no char for rating system
  int nrate = 0; // user number rating
  // vector<int> color1; //vector for first color input
  // vector<int> color2; //vector for second color input
  // vector <int> color3; //vector for third color input
  // int RGB1 = 0; //for vector 1
  // int RGB2 = 0; //for vector 2
  // int RGB3 = 0; //for vector 3
  bool goAgain = true;
  // //end of variables
  //program begins
  name = askName(name); 
  intro(skipIntro);
   
  while(goAgain){

    askRGB function; //creates the instance
    function.analysis(); // runs the analysis function from the class
    cout << endl;
    cout << "Would you like to compare more colors? (y/n): ";
    cin >> skipIntro;
    while(skipIntro != 'Y' && skipIntro !=  'y' && skipIntro !=  'N' && skipIntro !=  'n'){
      cout << "Invalid. Please try again: ";
      cin >> skipIntro;
    }//end of invalid input while loop

    if(skipIntro == 'y' || skipIntro == 'Y'){
      function.clearVecs(); //runs the clear vectors function from th class
    }
    else if (skipIntro == 'n' || skipIntro == 'N'){
      goAgain = false;
    }
  }
  rating(YNrate, ratingArray, nrate);
    
    return 0;
}