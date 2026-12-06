# Color Analysis

## Description

**version 3.0**

My program will ask the user to input 3 RGB values, and it will evaluate if the colors can 
be differentiated by people with Tritanopia and Deuteranopia.


## Developer

Zaria G.

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
Please enter your name: 
RandomName
Hello, RandomName! Welcome to my Color Vision Project.
Would you like to read the background information on my project? (y/n): y
--------------------------------------------------------------
The two types of color blindnesses that my project will cover are Tritanopia and Deuteranopia. Tritanopia is a blue-yellow color vision deficiancy. People with this color blindness tend to confuse blue from green, purple from red, and yellow from pink. Deuteranopia is a red-green color vision deficiency. They tend to confuse green and red, blue and purple, orange and yellow-green, green and brown or tan, pink and gray.
In my code I will help those with Tritanopia or Deuteranopia color blindnesses know if the RGB values they input can be percieved.
--------------------------------------------------------------
Enter the RGB value of the first color one by one. Example: R: 200 G: 50 G: 139
R: 166

G: 78

B: 94

Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139
R: 45

G: 198

B: 237

Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139
R: 212

G: 8

B: 77

Do you need to correct any of your inputed RGB values? (y/n): y
Which RGB value would you like to re-input? 1. first RGB value, 2. second RGB value, 3. third RGB value, 4. all
3
Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139
R: 30

G: 244

B: 91

Your new color 3 RGB value is 30 244 91 
Color 1 and color 2 work fine for people with Tritanopia.
Color 1 and 2 would not work well for people with Deuteranopia. Try making the green value of the second color < 100.
Color 1 and color 3 work fine for people with Tritanopia.
Color 1 and 3 would not work well for people with Deuteranopia. Try making the green value of the third color < 100.
Color 2 and color 3 work fine for people with Tritanopia.
Color 2 and color 3 work fine for people with Deuteranopia

Would you like to compare more colors? (y/n): y
Enter the RGB value of the first color one by one. Example: R: 200 G: 50 G: 139
R: 99

G: 47

B: 200

Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139
R: 255

G: 37

B: 199

Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139
R: 29

G: 55

B: 32

Do you need to correct any of your inputed RGB values? (y/n): n
Color 1 and color 2 work fine for people with Tritanopia.
Color 1 and color 2 work fine for people with Deuteranopia
Color 1 and color 3 work fine for people with Tritanopia.
Color 1 and color 3 work fine for people with Deuteranopia
Color 2 and color 3 work fine for people with Tritanopia.
Color 2 and color 3 work fine for people with Deuteranopia

Would you like to compare more colors? (y/n): n

Would you like to rate my program? (y/n): 3
Invalid. Please try again: y
Rate 1-5: 3
I am sorry you did not enjoy my program. Please give me advice on what I could do better:
It is a pretty good program, but you need a better analysis.
```