# Color Analysis

## Description

**version 2.0**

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
random name
Hello, random name! Welcome to my Color Vision Project.
Would you like to read the background information on my project? (y/n): y
--------------------------------------------------------------
The two types of color blindnesses that my project will cover are Tritanopia and Deuteranopia. Tritanopia is a blue-yellow color vision deficiancy. People with this color blindness tend to confuse blue from green, purple from red, and yellow from pink. Deuteranopia is a red-green color vision deficiency. They tend to confuse green and red, blue and purple, orange and yellow-green, green and brown or tan, pink and gray.
In my code I will help those with Tritanopia or Deuteranopia color blindnesses know if the RGB values they input can be percieved.
--------------------------------------------------------------
Enter the RGB value of the first color one by one. Example: R: 200 G: 50 G: 139
R: 156

G: 22

B: 89

Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139
R: 167

G: 27

B: 199

Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139
R: 58

G: 90

B: 36

Do you need to correct any of your inputed RGB values? (y/n): y
Which RGB value would you like to re-input? 1. first RGB value, 2. second RGB value, 3. third RGB value, 4. all
2
Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139
R: 67

G: 188

B: 200

Your new color 2 RGB value is 67 188 200 
Color 1 and color 2 work fine for people with Tritanopia.
Color 1 and 2 would not work well for people with Deuteranopia. Try making the green value of the second color < 100.
Color 1 and color 3 work fine for people with Tritanopia.
Color 1 and color 3 work fine for people with Deuteranopia
Color 2 and color 3 work fine for people with Tritanopia.
Color 2 and color 3 work fine for people with Deuteranopia

Would you like to compare more colors? (y/n): y
Enter the RGB value of the first color one by one. Example: R: 200 G: 50 G: 139
R: 27

G: 345
Invalid. Please try again: 45

B: 26

Enter the RGB value of the second color one by one. Example: R: 200 G: 50 G: 139
R: 89 

G: 188

B: 222

Enter the RGB value of the third color one by one. Example: R: 200 G: 50 G: 139
R: 155

G: 87

B: 207

Do you need to correct any of your inputed RGB values? (y/n): n
Color 1 and color 2 work fine for people with Tritanopia.
Color 1 and color 2 work fine for people with Deuteranopia
Color 1 and color 3 work fine for people with Tritanopia.
Color 1 and color 3 work fine for people with Deuteranopia
Color 2 and color 3 work fine for people with Tritanopia.
Color 2 and 3 would not work well for people with Deuteranopia. Try making the green value of the second color < 100.

Would you like to compare more colors? (y/n): n

Would you like to rate my program? (y/n): y
Rate 1-5: 2
I am sorry you did not enjoy my program. Please give me advice on what I could do better.
I rated it a 2 to test if the user's input would go into the usrAdvice file
```