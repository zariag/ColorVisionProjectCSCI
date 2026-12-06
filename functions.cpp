#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;
//---------------------------------

//function that asks user for name 
string askName( string &usrName){

  cout << "Please enter your name: " << endl;
  getline(cin, usrName);
  cout << "Hello, " << usrName << "! Welcome to my Color Vision Project." << endl;

  return usrName;
}//end of askName function

//introduction function
char intro(char yesORno){

  cout << "Would you like to read the background information on my project? (y/n): ";
  cin >> yesORno;

  while(yesORno != 'Y' && yesORno !=  'y' && yesORno !=  'N' && yesORno !=  'n'){
    cout << "Invalid. Please try again: ";
    cin >> yesORno;
  }//end of invalid input while loop

  if(yesORno == 'Y' || yesORno == 'y'){
    cout << "--------------------------------------------------------------"
    "\nThe two types of color blindnesses that my project will cover are Tritanopia and Deuteranopia. Tritanopia is a blue-yellow color vision deficiancy."
    " People with this color blindness tend to confuse blue from green, purple from red, and yellow from pink. Deuteranopia is a red-green color vision deficiency. They tend to confuse green and red, blue and purple, orange and yellow-green, green and brown or tan, pink and gray." 
    "\nIn my code I will help those with Tritanopia or Deuteranopia color blindnesses know if the RGB values they input can be percieved."
    "\n--------------------------------------------------------------\n";
  }//end of "yes" if

  else if (yesORno == 'N' || yesORno == 'n'){

  }//end of "no" else if

  return ' ';
}//end of intro function

//rating function
string rating(char yOn, string opinion[2], int numrate){

  string usrAdv; // where user advice is stored 
  ofstream AdviceFile;  
   
  cout << "\nWould you like to rate my program? (y/n): ";
  cin >> yOn;

  while (yOn != 'Y' && yOn != 'y' && yOn !=  'N' && yOn  !=  'n' ){
    cout << "Invalid. Please try again: ";
    cin >> yOn;
  }// end of invalid input while loop

  if (yOn == 'y' || yOn == 'Y'){
    cout << "Rate 1-5: ";
    cin >> numrate; 

      while (numrate < 1 || numrate > 5 ){
        cout << "Invalid. Please try again: ";
        cin >> numrate;
      }// end of invalid input while loop

      if (numrate >=1 && numrate <= 3){
        cout << opinion[0] << endl;
               
        ofstream AdviceFile("usrAdvice"); //opens the file 
                  
        if(AdviceFile.is_open()){
          cin.ignore();
          getline(cin, usrAdv); //gets all of user input       
          AdviceFile << usrAdv << endl; //puts user input into the file
          AdviceFile.close(); //closes file
        }// end of if for open file
      }// end of if

      else if ( numrate >=4 && numrate <= 5){
        cout << opinion[1];
      }// end of else if

    }// end of yes to rate
    
    else if (yOn == 'n' || yOn == 'N'){
        cout << ":(";
    }// end of else if for no
    
  return " ";
}// end of rating function

// invalid RGB value input function
int invalid(int &inv, vector<int> &wrong){
     
  while(inv > 255 || inv < 0){
    cout << "Invalid. Please try again: "; 
    cin >> inv;
  } // end of while

  if (inv <= 255 && inv >= 0){
    wrong.push_back(inv);
  } // end of if

  return inv;
}//end of invalid function

//invalid yes or no input function
char yesno(char yn){
    while (yn != 'Y' && yn !=  'y' && yn !=  'N' && yn  !=  'n' ){
      cout << "Invalid. Please try again: ";
      cin >> yn;
    }// end of invalid input while loop

  return yn;
}// end of yesno function

// //function that asks for color 1
// string askColor1 (vector<int> &c11, int &rgb11){

//   cout << "Enter the RGB value of the first color one by one. Example: R: 200 G: 50 G: 139" << endl;
//   cout << "R: ";
//   cin >> rgb11;
//   invalid(rgb11, c11);
//   cout << endl;
//   cout << "G: ";
//   cin >> rgb11;
//   invalid(rgb11, c11);
//   cout << endl;
//   cout << "B: ";
//   cin >> rgb11;
//   invalid(rgb11, c11);
//   cout << endl;

//   return " ";  
// }//end of askColor1

// //function that asks for color 2
// string askColor2 (vector<int> &c22, int &rgb22){

//   cout << "Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139" << endl;
//   cout << "R: ";
//   cin >> rgb22;
//   invalid(rgb22, c22);
//   cout << endl;
//   cout << "G: ";
//   cin >> rgb22;
//   invalid(rgb22, c22);
//   cout << endl;
//   cout << "B: ";
//   cin >> rgb22;
//   invalid(rgb22, c22);
//   cout << endl;

//   return " ";  
// }//end of askColor2

// //function that asks for color 3
// string askColor3 (vector<int> &c33, int &rgb33){

//   cout << "Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139" << endl;
//   cout << "R: ";
//   cin >> rgb33;
//   invalid(rgb33, c33);
//   cout << endl;
//   cout << "G: ";
//   cin >> rgb33;
//   invalid(rgb33, c33);
//   cout << endl;
//   cout << "B: ";
//   cin >> rgb33;
//   invalid(rgb33, c33);
//   cout << endl;

//   return " ";  
// }//end of askColor3


// //color analysis function
// string analysis(vector<int> c1, vector<int> c2, vector <int> c3, int rgb1, int rgb2, int rgb3){

//   char wrongIn = ' ';
//   int retry = 0;

//   //color 1
//   askColor1(c1,rgb1);  
//   //color 2
//   askColor2(c2, rgb2);     
//   //color 3
//   askColor3(c3, rgb3);

//   cout << "Do you need to correct any of your inputed RGB values? (y/n): ";
//   cin >> wrongIn;
//   yesno(wrongIn);

//   if (wrongIn == 'Y' || wrongIn == 'y'){
//     cout << "Which RGB value would you like to re-input? 1. first RGB value, 2. second RGB value, 3. third RGB value, 4. all" << endl;
//     cin >> retry;
//       while ( retry < 1 || retry > 4){
//         cout << "Invalid. Please try again: ";
//           cin >> retry;
//       } // end of while
//       switch (retry){
//         case 1: 
//             c1.clear();         
//           // for (int i = 0; i < 3; i++){
//           //   c1.pop_back();
//           // } // end of for loop

//           askColor1(c1, rgb1);
//           cout << "Your new color 1 RGB value is ";

//           for (int i = 0; i < 3; i++){
//             cout << c1[i] << " ";
//           } // end of for loop
//           cout << endl;
//         break;

//         case 2:
//              c2.clear();       
//           // for (int i = 0; i < 3; i++){
//           //   c2.pop_back();
//           // }//  end of for loop

//           askColor2(c2, rgb2);
//           cout << "Your new color 2 RGB value is ";

//           for (int i = 0; i < 3; i++){
//             cout << c2[i] << " ";
//           } // end of for loop
//           cout << endl;             
//         break;

//         case 3:
//                c3.clear();     
//           // for (int i = 0; i < 3; i++){
//           //   c3.pop_back();
//           // } // end of for loop

//           askColor3(c3, rgb3);

//           cout << "Your new color 3 RGB value is ";

//           for (int i = 0; i < 3; i++){
//             cout << c3[i] << " ";
//           } // end of for loop
//           cout << endl;
//         break;

//         case 4:
          
//           c1.clear();      
//           askColor1(c1, rgb1);

//           cout << "Your new color 1 RGB value is ";

//           for (int i = 0; i < 3; i++){
//             cout << c1[i] << " ";
//           } // end of for loop

//           cout << endl;
//           c2.clear();
//           askColor2(c2, rgb2);

//           cout << "Your new color 2 RGB value is ";

//           for (int i = 0; i < 3; i++){
//             cout << c2[i] << " ";
//           } // enf of for loop

//           cout << endl;
//           c3.clear();
//           askColor3(c3, rgb3);

//           cout << "Your new color 3 RGB value is ";

//           for (int i = 0; i < 3; i++){
//             cout << c3[i] << " ";
//           } // end of for loop

//           cout << endl;
                        
//         break;

//       } // end of switch

//     }// end of if
        
// //tritanopia color 1 and 2
//     if(((c1.at(0) > 100 && c1.at(1) > 100) && c2.at(2) > 100) ||((c2.at(0) > 100 && c2.at(1) > 100) && c1.at(2) > 100) ){
//       cout << "Color 1 and 2 would not work well for people with Tritanopia. ";
//       if (c2.at(2) > 100){
//         cout << "Try making the blue value of the second color < 100." << endl;
//       }// end of if
//       if (c1.at(2) > 100){
//         cout << "Try making the blue value of the first color < 100." << endl;
//       }
//     }// end of if color 1 and 2 
//     else{
//        cout << "Color 1 and color 2 work fine for people with Tritanopia." << endl;
//     }//end of else 

//     // deut. color 1 and 2
//     if((c1.at(0) > 100 && c2.at(1) > 100) ||(c2.at(0) > 100 && c1.at(1) > 100) ){
//       cout << "Color 1 and 2 would not work well for people with Deuteranopia. ";
//       if (c2.at(1) > 100){
//         cout << "Try making the green value of the second color < 100." << endl;
//       }// end of if
//       if (c1.at(1) > 100){
//         cout << "Try making the green value of the first color < 100." << endl;
//       }
//     }// end of color 1 and 2 
//     else{
//        cout << "Color 1 and color 2 work fine for people with Deuteranopia" << endl;
//     }

//     //trit color 1 and 3
//      if(((c1.at(0) > 100 && c1.at(1) > 100) && c3.at(2) > 100) ||((c3.at(0) > 100 && c3.at(1) > 100) && c1.at(2) > 100) ){
//       cout << "Color 1 and 3 would not work well for people with Tritanopia. ";
//       if (c3.at(2) > 100){
//         cout << "Try making the blue value of the third color < 100." << endl;
//       }// end of if
//       if (c1.at(2) > 100){
//         cout << "Try making the blue value of the first color < 100." << endl;
//       }
//     }// end of color 1 and 2 
//     else{
//        cout << "Color 1 and color 3 work fine for people with Tritanopia." << endl;
//     }

//     // duert. color 1 and 3
//     if((c1.at(0) > 100 && c3.at(1) > 100) ||(c3.at(0) > 100 && c1.at(1) > 100) ){
//       cout << "Color 1 and 3 would not work well for people with Deuteranopia. ";
//       if (c3.at(1) > 100){
//         cout << "Try making the green value of the third color < 100." << endl;
//       }// end of if
//       if (c1.at(1) > 100){
//         cout << "Try making the green value of the first color < 100." << endl;
//       }
//     }// end of color 1 and 3
//     else{
//        cout << "Color 1 and color 3 work fine for people with Deuteranopia" << endl;
//     }

//     // trit color 2 and 3
//     if(((c2.at(0) > 100 && c2.at(1) > 100) && c3.at(2) > 100) ||((c3.at(0) > 100 && c3.at(1) > 100) && c2.at(2) > 100) ){
//       cout << "Color 2 and 3 would not work well for people with Tritanopia. ";
//       if (c3.at(2) > 100){
//         cout << "Try making the blue value of the third color < 100." << endl;
//       }// end of if
//       if (c2.at(2) > 100){
//         cout << "Try making the blue value of the second color < 100." << endl;
//       }
//     }// end of color 2 and 3 
//     else{
//        cout << "Color 2 and color 3 work fine for people with Tritanopia." << endl;
//     }

//     // duetr. color 2 and 3
//     if((c2.at(0) > 100 && c3.at(1) > 100) ||(c3.at(0) > 100 && c2.at(1) > 100) ){
//       cout << "Color 2 and 3 would not work well for people with Deuteranopia. ";
//       if (c3.at(1) > 100){
//         cout << "Try making the green value of the third color < 100." << endl;
//       }// end of if
//       if (c2.at(1) > 100){
//         cout << "Try making the green value of the second color < 100." << endl;
//       }
//     }// end of color 1 and 2 
//     else{
//        cout << "Color 2 and color 3 work fine for people with Deuteranopia" << endl;
//     }

//     return " ";
// }// end of analysis function