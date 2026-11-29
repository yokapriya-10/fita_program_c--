// 1 C++ Syntax
#include <iostream>
using namespace std;

int main() {
  cout << "Hello World!";  // Hello World!
  return 0;
}

// 2 Omitting Namespace
#include <iostream>

int main() {
  std::cout << "Hello World!";
  return 0;
}

// 3
#include <iostream>
using namespace std;

int main() { 
  cout << "Hello World!";            // output = Hello World!I am learning C++ 
  cout << "I am learning C++";
  return 0;
}

// 4
#include <iostream>
using namespace std;

int main() {
  cout << 3;    // output = 3
  return 0;
}

// 5
#include <iostream>
using namespace std;

int main() {
  cout << 3 + 3;     // 6
  return 0;
}

// 6
#include <iostream>
using namespace std;

int main() {
  cout << 2 * 5;     // 10
  return 0;
}

// New Lines
#include <iostream>
using namespace std;

int main() {
  cout << "Hello World! \n";
  cout << "I am learning C++";
  return 0;
}

// 7
#include <iostream>
using namespace std;

int main() {
  cout << "Hello World!" << "\n";
  cout << "I am learning C++";
  return 0;
}

// 8
#include <iostream>
using namespace std;

int main() {
  cout << "Hello World!" << "\n\n";
  cout << "I am learning C++";
  return 0;
}

// 9
#include <iostream>
using namespace std;

int main() {
  cout << "Hello World!" << endl;
  cout << "I am learning C++";
  return 0;
}

// 10
#include <iostream>
using namespace std;

int main() {
  /* The code below will print the words Hello World!
  to the screen, and it is amazing */  
  cout << "Hello World!";
  return 0;
}

// 11
#include <iostream>
using namespace std;

int main() {
  int myNum = 15;
  cout << myNum;
  return 0;
}

// 12
#include <iostream>
using namespace std;

int main() {
  int myNum;
  myNum = 15;
  cout << myNum;
  return 0;
}

// 13
#include <iostream>
using namespace std;

int main() {
  int myNum = 15;   // Now myNum is 15
  myNum = 10;       // Now myNum is 10
  cout << myNum;
  return 0;
}

// 14
#include <iostream>
using namespace std;

int main() {
  int myAge = 35;
  cout << "I am " << myAge << " years old.";
  return 0;
}

// 15
#include <iostream>
#include <string>
using namespace std;

int main() {
  string name = "John";
  int age = 35;
  double height = 6.1;

  cout << name << " is " << age << " years old and " << height << " feet tall.";
  return 0;
}

// 16
#include <iostream>
#include <string>
using namespace std;

int main() {
  string name = "John";
  int age = 35;
  double height = 6.1;

  cout << name << " is " << age << " years old and " << height << " feet tall.";
  return 0;
}

// 17 Add Variables Together
#include <iostream>
using namespace std;

int main() {
  int x = 5;
  int y = 6;
  int sum = x + y;
  cout << sum;
  return 0;
}

// 18  Declare Many Variables
#include <iostream>
using namespace std;

int main() {
  int x = 5, y = 6, z = 50;  
  cout << x + y + z;
  return 0;
}

// 19  One Value to Multiple Variables
#include <iostream>
using namespace std;

int main() {
  int x, y, z;
  x = y = z = 50;
  cout << x + y + z;
  return 0;
}

// 20  Identifiers
#include <iostream>
using namespace std;

int main() {
  // Good variable name
  int minutesPerHour = 60;
  
  // OK, but not so easy to understand what m actually is
  int m = 60;
  
  cout << minutesPerHour << "\n";
  cout << m;
  return 0;
}

// 21 Constants
#include <iostream>
using namespace std;

int main() {
  const int minutesPerHour = 60;
  cout << minutesPerHour;
  return 0;
}

// 22 
#include <iostream>
using namespace std;

int main() {
  const int minutesPerHour;
  minutesPerHour = 60;
  cout << minutesPerHour;
  return 0;
}

// 23  Real-Life Examples
#include <iostream>
using namespace std;

int main() {
  // Student data
  int studentID = 15;
  int studentAge = 23;
  double studentFee = 75.25;
  char studentGrade = 'B';

  // Print variables using cout
  cout << "Student ID: " << studentID << "\n";
  cout << "Student Age: " << studentAge << "\n";
  cout << "Student Fee: " << studentFee << "\n";
  cout << "Student Grade: " << studentGrade << "\n";

  return 0;
}

// 24
#include <iostream>
using namespace std;

int main() {
  // Create integer variables
  int length = 4;
  int width = 6;

  // Calculate the area of a rectangle
  int area = length * width;

  // Print the variables
  cout << "Length is: " << length << "\n";
  cout << "Width is: " << width << "\n";
  cout << "Area of the rectangle is: " << area << "\n";

  return 0;
}

// 25  User Input
#include <iostream>
using namespace std;

int main() {
  int x;
  cout << "Type a number: "; // Type a number and press enter
  cin >> x; // Get user input from the keyboard
  cout << "Your number is: " << x;
  return 0;
}

// 26 Creating a Simple Calculator
#include <iostream>
using namespace std;

int main() {
  int x, y;
  int sum;
  cout << "Type a number: ";
  cin >> x;
  cout << "Type another number: ";
  cin >> y;
  sum = x + y;
  cout << "Sum is: " << sum;
  return 0;
}

// 27  Data Types
#include <iostream>
#include <string>
using namespace std;
 
int main () {
  // Creating variables
  int myNum = 5;               // Integer (whole number)
  float myFloatNum = 5.99;     // Floating point number
  double myDoubleNum = 9.98;   // Floating point number
  char myLetter = 'D';         // Character
  bool myBoolean = true;       // Boolean
  string myString = "Hello";   // String
   
  // Print variable values
  cout << "int: " << myNum << "\n";
  cout << "float: " << myFloatNum << "\n";
  cout << "double: " << myDoubleNum << "\n";
  cout << "char: " << myLetter << "\n";
  cout << "bool: " << myBoolean << "\n";
  cout << "string: " << myString << "\n";
 
  return 0;
}

// 28 Numeric Types
#include <iostream>
using namespace std;
 
int main () {
  int myNum = 1000;
  cout << myNum;
  return 0;
}

// 29
#include <iostream>
using namespace std;
 
int main () {
  float myNum = 5.75;
  cout << myNum;
  return 0;
}

// 30
#include <iostream>
using namespace std;
 
int main () {
  double myNum = 19.99;
  cout << myNum;
  return 0;
}

// 31
#include <iostream>
using namespace std;
 
int main () {
  float f1 = 35e3;
  double d1 = 12E4;
  cout << f1 << "\n";
  cout << d1;
  return 0;
}

// 32  Decimal Precision
#include <iostream>
using namespace std;

int main() {
  double x = 9.0;
  double y = 19.990;
  double z = 3.14159265;

  cout << x << "\n";  // 9
  cout << y << "\n";  // 19.99
  cout << z << "\n";  // 3.14159
  return 0;
}

// 33  Set Decimal Precision
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  double x = 9;
  double y = 9.5;

  cout << fixed << setprecision(2);
  cout << x << "\n";  // 9.00
  cout << y << "\n";  // 9.50
  return 0;
}

// 34  Rounding
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  double myNum = 3.14159;

  cout << fixed << setprecision(2) << myNum << "\n";  // 3.14
  cout << fixed << setprecision(3) << myNum << "\n";  // 3.142 (rounded up)
  cout << fixed << setprecision(0) << myNum << "\n";  // 3
  return 0;
}

// 35  setprecision() Without fixed
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  double myNum = 3.14159;

  cout << setprecision(3) << myNum;  // 3.14 (3 digits in total)
  return 0;
}

// 36 Boolean Types
#include <iostream>
using namespace std;

int main() {
  bool isCodingFun = true;
  bool isFishTasty = false;
  cout << isCodingFun << "\n";
  cout << isFishTasty;
  return 0;
}

// 37 Character Types
#include <iostream>
using namespace std;
 
int main () {
  char myGrade = 'B';
  cout << myGrade;
  return 0;
}

//  38
#include <iostream>
using namespace std;
 
int main () {
  char a = 65, b = 66, c = 67;
  cout << a;
  cout << b;
  cout << c;
  return 0;
}

// 39  String Types
#include <iostream>
#include <string>
using namespace std;

int main() {
  string greeting = "Hello";
  cout << greeting;
  return 0;
}

// 40  The auto Keyword
#include <iostream>
using namespace std;
 
int main () {
  auto x = 5; // x is automatically treated as int   
  cout << x;
  return 0;
}

// 41
#include <iostream>
#include <string>
using namespace std;
 
int main () {
  // Creating auto variables
  auto myNum = 5;            // int
  auto myFloatNum = 5.99f;   // float
  auto myDoubleNum = 9.98;   // double
  auto myLetter = 'D';       // char
  auto myBoolean = true;     // bool
  auto myString = string("Hello"); // std::string
     
  // Print variable values
  cout << "int: " << myNum << "\n";
  cout << "float: " << myFloatNum << "\n";
  cout << "double: " << myDoubleNum << "\n";
  cout << "char: " << myLetter << "\n";
  cout << "bool: " << myBoolean << "\n";
  cout << "string: " << myString << "\n";
 
  return 0;
}

// 42  Real-Life Examples
#include <iostream>
using namespace std;

int main() {
  // Create variables of different data types
  int items = 50;
  double cost_per_item = 9.99;
  double total_cost = items * cost_per_item;
  char currency = '$';

  // Print variables
  cout << "Number of items: " << items << "\n";
  cout << "Cost per item: " << cost_per_item << currency << "\n";
  cout << "Total cost = " << total_cost << currency << "\n";

  return 0;
}

// 43  Operators
#include <iostream>
using namespace std;

int main() {
  int x = 100 + 50;
  cout << x;
  return 0;
}

// 44 
#include <iostream>
using namespace std;

int main() {
  int sum1 = 100 + 50;        // 150 (100 + 50)
  int sum2 = sum1 + 250;      // 400 (150 + 250)
  int sum3 = sum2 + sum2;     // 800 (400 + 400)
  cout << sum1 << "\n";
  cout << sum2 << "\n";
  cout << sum3;
  return 0;
}

// 45  Arithmetic Operators
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  int y = 3;

  cout << (x + y) << "\n"; // 13
  cout << (x - y) << "\n"; // 7
  cout << (x * y) << "\n"; // 30
  cout << (x / y) << "\n"; // 3  (integer division!)
  cout << (x % y) << "\n"; // 1

  int z = 5;
  ++z;
  cout << z << "\n"; // 6
  --z;
  cout << z << "\n"; // 5

  return 0;
}

// 46
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  int y = 3;
  cout << (x / y) << "\n";   // Integer division, result is 3

  double a = 10.0;
  double b = 3.0;
  cout << (a / b) << "\n";   // Decimal division, result is 3.333...

  return 0;
}

// 47 Incrementing and Decrementing
#include <iostream>
using namespace std;

int main() {
  int x = 5;

  ++x; // Increment x by 1
  cout << x << "\n"; // 6

  return 0;
}

// 48
#include <iostream>
using namespace std;

int main() {
  int x = 5;

  --x; // Decrement x by 1
  cout << x << "\n"; // 4

  return 0;
}

// 49
#include <iostream>
using namespace std;

int main() {
  int x = 5;

  ++x; // Increment x by 1 (x becomes 6)
  --x; // Decrement x by 1 (x becomes 5 again)

  cout << x << "\n"; // 5

  return 0;
}

// 50
#include <iostream>
using namespace std;

int main() {
  int peopleInRoom = 0;

  cout << "People in room: " << peopleInRoom << "\n";

  // 3 people enter
  peopleInRoom++;
  cout << "One person entered. People in room: " << peopleInRoom << "\n";
  peopleInRoom++;
  cout << "One person entered. People in room: " << peopleInRoom << "\n";
  peopleInRoom++;
  cout << "One person entered. People in room: " << peopleInRoom << "\n";

  // 1 person leaves
  peopleInRoom--;
  cout << "One person left. People in room: " << peopleInRoom << "\n";

  return 0;
}

// 51 Assignment Operators
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  cout << x;
  return 0;
}

// 52
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  x += 5;
  cout << x;
  return 0;
}

// 53
#include <iostream>
using namespace std;

int main() {
  int x = 10;

  x += 5;  // same as x = x + 5
  cout << x << "\n"; // 15

  x *= 2;  // same as x = x * 2
  cout << x << "\n"; // 30

  return 0;
}

// 54
#include <iostream>
using namespace std;

int main() {
  int savings = 100; 
  savings += 50; // add 50 to savings

  cout << "Total savings: " << savings;

  return 0;
}

// 55 Comparison Operators
#include <iostream>
using namespace std;

int main() {
  int x = 5;
  int y = 3;
  cout << (x > y); // returns 1 (true) because 5 is greater than 3
  return 0;
}

// 56
#include <iostream>
using namespace std;

int main() {
  int age = 18;

  cout << (age >= 18) << "\n"; // 1 (true), old enough to vote
  cout << (age < 18) << "\n";  // 0 (false)

  return 0;
}

// 57
#include <iostream>
using namespace std;

int main() {
  int passwordLength = 5;

  cout << (passwordLength >= 8) << "\n"; // 0 (false), too short
  cout << (passwordLength < 8) << "\n";  // 1 (true), needs more characters

  return 0;
}

// 58 Logical Operators/Operator Precedence
#include <iostream>
using namespace std;

int main() {
  int result1 = 2 + 3 * 4;     // 2 + 12 = 14
  int result2 = (2 + 3) * 4;   // 5 * 4 = 20

  cout << result1 << "\n";
  cout << result2 << "\n";

  return 0;
}

// 59
#include <iostream>
using namespace std;

int main() {
  int result1 = 10 - 2 + 5;    // (10 - 2) + 5 = 13
  int result2 = 10 - (2 + 5);  // 10 - 7 = 3

  cout << result1 << "\n";
  cout << result2 << "\n";

  return 0;
}

// 60 Type Conversion
#include <iostream>
using namespace std;

int main() {
  int myInt = 9;
  double myDouble = myInt;  // int to double

  cout << myDouble;
  return 0;
}

// 61
#include <iostream>
using namespace std;

int main() {
  double price = 9.99;
  int wholePrice = price;  // double to int

  cout << wholePrice;
  return 0;
}

// 62 Manual Conversion
#include <iostream>
using namespace std;

int main() {
  double myDouble = 9.78;
  int myInt = static_cast<int>(myDouble);

  cout << myDouble << "\n";
  cout << myInt;
  return 0;
}

// 63 Strings
#include <iostream>
#include <string>
using namespace std;

int main() {
  string greeting = "Hello";
  cout << greeting;
  return 0;
}

// 64
#include <iostream>
#include <string>
using namespace std;

int main() {
  string greeting = "Hello and welcome!";
  cout << greeting;
  return 0;
}

// 65 String Concatenation
#include <iostream>
#include <string>
using namespace std;
 
int main () {
  string firstName = "John ";
  string lastName = "Doe";
  string fullName = firstName + lastName;
  cout << fullName;
  return 0;
}

// 66
#include <iostream>
#include <string>
using namespace std;
 
int main () {
  string firstName = "John";
  string lastName = "Doe";
  string fullName = firstName + " " + lastName;
  cout << fullName;
  return 0;
}

// 67 Append
#include <iostream>
#include <string>
using namespace std;
 
int main () {
  string firstName = "John ";
  string lastName = "Doe";
  string fullName = firstName.append(lastName);
  cout << fullName;
  return 0;
}

// 68 Adding Numbers and Strings
#include <iostream>
using namespace std;
 
int main () {
  int x = 10;
  int y = 20;
  int z = x + y;  // z will be 30 (an integer)
  cout << z;  
  return 0;
}

// 69
#include <iostream>
#include <string>
using namespace std;
 
int main () {
  string x = "10";
  string y = "20";
  string z = x + y;  // z will be 1020 (a string)
  cout << z;
  return 0;
}

//70 String Length
#include <iostream>
#include <string>
using namespace std;

int main() {
  string txt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
  cout << "The length of the txt string is: " << txt.length();
  return 0;
}

// 71 Access Strings
#include <iostream>
#include <string>
using namespace std;

int main() {
  string myString = "Hello";
  cout << myString[0];    // Outputs H
  return 0;
}

// 72
#include <iostream>
#include <string>
using namespace std;

int main() {
  string myString = "Hello";
  cout << myString[1];   // Outputs e
  return 0;
}

// 73
#include <iostream>
#include <string>
using namespace std;

int main() {
  string myString = "Hello";
  cout << myString[myString.length() - 1];
  return 0;
}


// 74 Change String Characters
#include <iostream>
#include <string>
using namespace std;

int main() {
  string myString = "Hello";
  myString[0] = 'J';
  cout << myString;    // Outputs Jello instead of Hello
  return 0;
}

// 75 The at() function
#include <iostream>
#include <string>
using namespace std;

int main() {
  string myString = "Hello";
  cout << "Original string: " << myString << "\n";
  
  cout << "First character: " << myString.at(0) << "\n";
  cout << "Second character: " << myString.at(1) << "\n";
  cout << "Last character: " << myString.at(myString.length() - 1) << "\n";
  
  myString.at(0) = 'J';
  cout << "Changed string: " << myString;
  return 0;
}

// 76 Strings - Special Characters
#include <iostream>
using namespace std;

int main() {      // \"  inserts a double quote in a string:
  string txt = "We are the so-called \"Vikings\" from the north.";
  cout << txt;
  return 0;
}

// 77   \'  inserts a single quote in a string:
#include <iostream>
using namespace std;

int main() {
  string txt = "It\'s alright.";
  cout << txt;
  return 0;
}

// 78 User Input Strings
#include <iostream>
#include <string>
using namespace std;

int main() {
  string fullName;
  cout << "Type your full name: ";
  getline (cin, fullName);
  cout << "Your name is: " << fullName;
  return 0;
}

// 79 Omitting Namespace
#include <iostream>
#include <string>

int main() {
  std::string greeting = "Hello";
  std::cout << greeting;
  return 0;
}

// 80 C-Style Strings
#include <iostream>
#include <string>
using namespace std;

int main() {
  string greeting1 = "Hello";  // Regular String
  char greeting2[] = "Hello";  // C-Style String (an array of characters)
  cout << greeting1 << "\n";
  cout << greeting2;
  return 0;
}

// 81 Convert Strings and Numbers
#include <iostream>
#include <string>
using namespace std;

int main() {
  string x = "10";
  string y = "20";

  cout << x + y << "\n";              // 1020
  cout << stoi(x) + stoi(y) << "\n";  // 30
  return 0;
}

// 82
#include <iostream>
#include <string>
using namespace std;

int main() {
  string price = "9.99";
  double myPrice = stod(price);

  cout << myPrice * 2;  // 19.98
  return 0;
}

// 83 Convert a Number to a String
#include <iostream>
#include <string>
using namespace std;

int main() {
  int score = 100;
  string text = "Score: " + to_string(score);

  cout << text;  // Score: 100
  return 0;
}

// 84 C++ Math Max and min
#include <iostream>
using namespace std;

int main() {
  cout << max(5, 10);
  return 0;
}

// 85
#include <iostream>
using namespace std;

int main() {
  cout << min(5, 10);
  return 0;
}

// 86 C++ <cmath> Library
#include <iostream>
#include <cmath>
using namespace std;

int main() {
  cout << "Square root of 64 is: " << sqrt(64) << "\n";
  cout << "Round 2.6 to the nearest integer: " << round(2.6) << "\n";
  cout << "The natural logarithm of 2 is: " <<log(2) << "\n";
  return 0;
}

// 87 C++ Booleans 
#include <iostream>
using namespace std;

int main() {
  bool isCodingFun = true;
  bool isFishTasty = false;
  cout << isCodingFun << "\n";
  cout << isFishTasty;
  return 0;
}

// 88
#include <iostream>
using namespace std;

int main() {
  bool isCodingFun = true;
  bool isFishTasty = false;

  cout << boolalpha; // enable printing "true"/"false"

  cout << isCodingFun << "\n";   // Outputs true
  cout << isFishTasty << "\n";  // Outputs false
  return 0;
}

// 89 Resetting Back With noboolalpha
#include <iostream>
using namespace std;

int main() {
  bool isCodingFun = true;

  cout << boolalpha;   // print as true/false
  cout << isCodingFun << "\n";  // Outputs true

  cout << noboolalpha; // reset cout back to printing 1/0
  cout << isCodingFun << "\n";  // Outputs 1

  return 0;
}

// 90 Boolean Expressions
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  int y = 9;
  cout << (x > y);
  return 0;
}

// 91
#include <iostream>
using namespace std;

int main() {
  cout << (10 > 9);
  return 0;
}

// 92
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  cout << (x == 10);
  return 0;
}

// 93
#include <iostream>
using namespace std;

int main() {
  cout << (10 == 15);
  return 0;
}

// 94 Store the Result in a Boolean Variable
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  int y = 9;

  bool isGreater = x > y;

  cout << isGreater;

  return 0;
}

// 95 C++ Conditions and If Statements
#include <iostream>
using namespace std;

int main() {
  if (20 > 18) {
    cout << "20 is greater than 18";
  }  
  return 0;
}

// 96
#include <iostream>
using namespace std;

int main() {
  int x = 20;
  int y = 18;
  if (x > y) {
    cout << "x is greater than y";
  }  
  return 0;
}

// 97
#include <iostream>
using namespace std;

int main() {
  int x = 20;
  int y = 18;

  bool isGreater = x > y;

  if (isGreater) {
    cout << "x is greater than y";
  }

  return 0;
}

// 98 The else Statement
#include <iostream>
using namespace std;

int main() {
  int time = 20;
  if (time < 18) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }
  return 0;
}

// 99 Using a Boolean Variable
#include <iostream>
using namespace std;

int main() {
  int time = 20;

  bool isDay = time < 18;

  if (isDay) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }

  return 0;
}

// 100 The else if Statement
#include <iostream>
using namespace std;

int main() {
  int time = 16;
  if (time < 12) {
    cout << "Good morning.";
  } else if (time < 18) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }
  return 0;
}

// 101 Using Boolean Variables
#include <iostream>
using namespace std;

int main() {
  int time = 16;

  bool isMorning = time < 12;
  bool isDay = time < 18;

  if (isMorning) {
    cout << "Good morning.";
  } else if (isDay) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }

  return 0;
}

// 102 Short Hand If...Else (Ternary Operator)
#include <iostream>
using namespace std;

int main() {
  int time = 20;
  if (time < 18) {
    cout << "Good day.";
  } else {
    cout << "Good evening.";
  }
  return 0;
}

// 103
#include <iostream>
#include <string>
using namespace std;

int main() {
  int time = 20;
  string result = (time < 18) ? "Good day." : "Good evening.";
  cout << result;
  return 0;
}

// 104
#include <iostream>
#include <string>
using namespace std;

int main() {
  int time = 20;
  cout << ((time < 18) ? "Good day." : "Good evening.");
  return 0;
}

// 105 Nested Ternary
#include <iostream>
#include <string>
using namespace std;

int main() {
  int time = 22;
  string message = (time < 12) ? "Good morning."
    : (time < 18) ? "Good afternoon."
    : "Good evening.";
  cout << message;
  return 0;
}

// 106 Nested If
#include <iostream>
using namespace std;

int main() {
  int x = 15;
  int y = 25;

  if (x > 10) {
    cout << "x is greater than 10\n";

    // Nested if
    if (y > 20) {
      cout << "y is also greater than 20\n";
    }
  }

  return 0;
}

// 107 Logical Operators in Conditions
// AND (&&)
#include <iostream>
using namespace std;

int main() {
  int a = 200;
  int b = 33;
  int c = 500;

  if (a > b && c > a) {
    cout << "Both conditions are true";
  }
  return 0;
}

// OR (||)
#include <iostream>
using namespace std;

int main() {
  int a = 200;
  int b = 33;
  int c = 500;

  if (a > b || a > c) {
    cout << "At least one condition is true";
  }
  return 0;
}

// NOT (!)
#include <iostream>
using namespace std;

int main() {
  int a = 33;
  int b = 200;

  if (!(a > b)) {
    cout << "a is NOT greater than b";
  }
  return 0;
}

// 108
#include <iostream>
using namespace std;

int main() {
  bool isLoggedIn = true;
  bool isAdmin = false;
  int securityLevel = 3; // 1 = highest

  if (isLoggedIn && (isAdmin || securityLevel <= 2)) {
    cout << "Access granted.";
  } else {
    cout << "Access denied.";
  }

  return 0;
}
// Try changing securityLevel and isAdmin to test different outcomes:
// securityLevel 1 = Access granted
// securityLevel 2 = Access granted
// securityLevel 3 = Access denied
// securityLevel 4 = Access denied
// If isAdmin = true, access is granted.

// 109 C++ Switch Statements
#include <iostream>
using namespace std;

int main() {
  int day = 4;
  switch (day) {
  case 1:
    cout << "Monday";
    break;
  case 2:
    cout << "Tuesday";
    break;
  case 3:
    cout << "Wednesday";
    break;
  case 4:
    cout << "Thursday";
    break;
  case 5:
    cout << "Friday";
    break;
  case 6:
    cout << "Saturday";
    break;
  case 7:
    cout << "Sunday";
    break;
  }
  return 0;
}

// 110 The break Keyword
#include <iostream>
using namespace std;

int main() {
  int day = 4;
  switch (day) {
    case 6:
      cout << "Today is Saturday";
      break;
    case 7:
      cout << "Today is Sunday";
      break;
    default:
      cout << "Looking forward to the Weekend";
  }
  return 0;
}

// 111 C++ While Loop
#include <iostream>
using namespace std;

int main() {
  int i = 0;
  while (i < 5) {
    cout << i << "\n";
    i++;
  }
  return 0;
}

// 112
#include <iostream>
using namespace std;

int main() {
  int countdown = 3;

  while (countdown > 0) {
    cout << countdown << "\n";
    countdown--;
  }

  cout << "Happy New Year!!\n";

  return 0;
}

// 113 The Do/While Loop
#include <iostream>
using namespace std;

int main() {
  int i = 0;
  do {
    cout << i << "\n";
    i++;
  }
  while (i < 5);
  return 0;
}

// 114 Condition is False from the Start
#include <iostream>
using namespace std;

int main() {
  int i = 10;
  do {
    cout << "i is " << i << "\n";
    i++;
  } while (i < 5);

  return 0;
}

// 115  For Loop
#include <iostream>
using namespace std;

int main() {
  for (int i = 0; i < 5; i++) {
    cout << i << "\n";
  }
  return 0;
}

// 116
#include <iostream>
using namespace std;

int main() {
  for (int i = 0; i <= 10; i = i + 2) {
    cout << i << "\n";
  }
  return 0;
}

// 117 Sum of Numbers
#include <iostream>
using namespace std;

int main() {
  int sum = 0;
  
  // Calculate the sum of numbers from 1 to 5:
  for (int i = 1; i <= 5; i++) {
    sum = sum + i;
  }
  cout << "Sum is " << sum;
}

// 118 Countdown
#include <iostream>
using namespace std;

int main() {
  for (int i = 5; i > 0; i--) {
    cout << i << "\n";
  }
}

// 119 Nested Loops
#include <iostream>
using namespace std;

int main() {
  // Outer loop
  for (int i = 1; i <= 2; ++i) {
    cout << "Outer: " << i << "\n";  // Executes 2 times
    
    // Inner loop
    for (int j = 1; j <= 3; ++j) {
      cout << " Inner: " << j << "\n";  // Executes 6 times (2 * 3)
    }
  }
  return 0;
}

// 120 Multiplication Table Example
#include <iostream>
using namespace std;

int main() {
  for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 3; j++) {
      cout << i * j << " ";
    }
    cout << "\n";
  }
}

// 121 The foreach Loop
#include <iostream>
using namespace std;

int main() {
  // Create an array of integers
  int myNumbers[5] = {10, 20, 30, 40, 50};
  
  // Loop through integers
  for (int num : myNumbers) {
    cout << num << "\n";
  }
  return 0;
}

// 122 Loop Through a String
#include <iostream>
using namespace std;

int main() {
  string word = "Hello";
  for (char c : word) {
    cout << c << "\n";
  }
  return 0;
}

// 123   Break and Continue
#include <iostream>
using namespace std;

int main() {
  for (int i = 0; i < 10; i++) {
    if (i == 4) {
      break;
    }
    cout << i << "\n";
  } 
  return 0;
}

// 124
#include <iostream>
using namespace std;

int main() {
  for (int i = 0; i < 10; i++) {
    if (i == 4) {
      continue;
    }
    cout << i << "\n";
  }   
  return 0;
}

// 125 Break and Continue in While Loop
#include <iostream>
using namespace std;

int main() {
  int i = 0;
  while (i < 10) {
    cout << i << "\n";
    i++;
    if (i == 4) {
      break;
    }
  } 
  return 0;
}

// 126
#include <iostream>
using namespace std;

int main() {
  int i = 0;
  while (i < 10) {
    if (i == 4) {
      i++;
      continue;
    }
    cout << i << "\n";
    i++;
  } 
  return 0;
}

// 127 Arrays Access the Elements of an Array
#include <iostream>
#include <string>
using namespace std;

int main() {
  string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
  cout << cars[0];
  return 0;
}

// 128 Change an Array Element
#include <iostream>
#include <string>
using namespace std;

int main() {
  string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
  cars[0] = "Opel";
  cout << cars[0];
  return 0;
}

// 129 Loop Through an Array
#include <iostream>
#include <string>
using namespace std;

int main() {
  string cars[5] = {"Volvo", "BMW", "Ford", "Mazda", "Tesla"};
  for (int i = 0; i < 5; i++) {
    cout << cars[i] << "\n";
  }
  return 0;
}

// 130
#include <iostream>
#include <string>
using namespace std;

int main() {
  string cars[5] = {"Volvo", "BMW", "Ford", "Mazda", "Tesla"};
  for (int i = 0; i < 5; i++) {
    cout << i << " = " << cars[i] << "\n";
  }
  return 0;
}

// 131
#include <iostream>
using namespace std;

int main() {
  int myNumbers[5] = {10, 20, 30, 40, 50};
  for (int i = 0; i < 5; i++) {
    cout << myNumbers[i] << "\n";
  }
  return 0;
}

// 132 The foreach Loop
#include <iostream>
using namespace std;

int main() {
  // Create an array of integers
  int myNumbers[5] = {10, 20, 30, 40, 50};
  
  // Loop through integers
  for (int num : myNumbers) {
    cout << num << "\n";
  }
  return 0;
}

// 133
#include <iostream>
#include <string>
using namespace std;

int main() {
  // Create an array of strings
  string cars[5] = {"Volvo", "BMW", "Ford", "Mazda", "Tesla"};
  
  // Loop through strings
  for (string car : cars) {
    cout << car << "\n";
  }
  return 0;
}

// 134 Omit Array Size
#include <iostream>
#include <string>
using namespace std;

int main() {
  string cars[5];
  cars[0] = "Volvo";
  cars[1] = "BMW";
  cars[2] = "Ford";
  cars[3] = "Mazda";
  cars[4] = "Tesla";
  for(int i = 0; i < 5; i++) {
    cout << cars[i] << "\n";
  }
  return 0;
}

// 135 Vectors
#include <iostream>
#include <vector> // Including the vector library
using namespace std;

int main() {
  // A vector with 3 elements
  vector<string> cars = {"Volvo", "BMW", "Ford"};
  
  // Adding another element to the vector
  cars.push_back("Tesla");
  
  for (string car : cars) {
    cout << car << "\n";
  }
  return 0;
}

// 136 Get the Size of an Array
#include <iostream>
using namespace std;

int main() {
  int myNumbers[5] = {10, 20, 30, 40, 50};
  cout << sizeof(myNumbers);
  return 0;
}

// 137
#include <iostream>
using namespace std;

int main() {
  int myNumbers[5] = {10, 20, 30, 40, 50};
  int getArrayLength = sizeof(myNumbers) / sizeof(myNumbers[0]);
  cout << getArrayLength;
  return 0;
}

// 138 Loop Through an Array with sizeof()
#include <iostream>
using namespace std;

int main() {
  int myNumbers[5] = {10, 20, 30, 40, 50};
  for (int i = 0; i < sizeof(myNumbers) / sizeof(myNumbers[0]); i++) {
    cout << myNumbers[i] << "\n";
  }
  return 0;
}

// 139
#include <iostream>
using namespace std;

int main() {
  // Create an array of integers
  int myNumbers[5] = {10, 20, 30, 40, 50};
  
  // Loop through integers
  for (int num : myNumbers) {
    cout << num << "\n";
  }
  return 0;
}

// 140 Access the Elements of a Multi-Dimensional Array
#include <iostream>
using namespace std;

int main() {
  string letters[2][4] = {
    { "A", "B", "C", "D" },
    { "E", "F", "G", "H" }
  };
  
  cout << letters[0][2];
  return 0;
}

// 141 Change Elements in a Multi-Dimensional Array
#include <iostream>
using namespace std;

int main() {
  string letters[2][4] = {
    { "A", "B", "C", "D" },
    { "E", "F", "G", "H" }
  };
  letters[0][0] = "Z";
  
  cout << letters[0][0];
  return 0;
}

// 142 Loop Through a Multi-Dimensional Array
#include <iostream>
using namespace std;

int main() {
  string letters[2][4] = {
    { "A", "B", "C", "D" },
    { "E", "F", "G", "H" }
  };

  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 4; j++) {
      cout << letters[i][j] << "\n";
    }
  }
  return 0;
}

// 143
#include <iostream>
using namespace std;

int main() {
  string letters[2][2][2] = {
    {
      { "A", "B" },
      { "C", "D" }
    },
    {
      { "E", "F" },
      { "G", "H" }
    }
  };

  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      for (int k = 0; k < 2; k++) {
        cout << letters[i][j][k] << "\n";
      }
    }
  }
  return 0;
}

// 144 Structures (Access Structure Members)

#include <iostream>
#include <string>
using namespace std;

int main() {
  struct {
    int myNum;
    string myString;
  } myStructure;

  myStructure.myNum = 1;
  myStructure.myString = "Hello World!";

  cout << myStructure.myNum << "\n";
  cout << myStructure.myString << "\n";
  return 0;
}

// 145 One Structure in Multiple Variables
#include <iostream>
#include <string>
using namespace std;

int main() {
  struct {
    string brand;
    string model;
    int year;
  } myCar1, myCar2; // We can add variables by separating them with a comma here

  // Put data into the first structure
  myCar1.brand = "BMW";
  myCar1.model = "X5";
  myCar1.year = 1999;

  // Put data into the second structure
  myCar2.brand = "Ford";
  myCar2.model = "Mustang";
  myCar2.year = 1969;

  // Print the structure members
  cout << myCar1.brand << " " << myCar1.model << " " << myCar1.year << "\n";
  cout << myCar2.brand << " " << myCar2.model << " " << myCar2.year << "\n";
  return 0;
}

// 146 Named Structures
#include <iostream>
#include <string>
using namespace std;

// Declare a structure named "car"
struct car {
  string brand;
  string model;
  int year;
};

int main() {
  // Create a car structure and store it in myCar1;
  car myCar1;
  myCar1.brand = "BMW";
  myCar1.model = "X5";
  myCar1.year = 1999;

  // Create another car structure and store it in myCar2;
  car myCar2;
  myCar2.brand = "Ford";
  myCar2.model = "Mustang";
  myCar2.year = 1969;
 
  // Print the structure members
  cout << myCar1.brand << " " << myCar1.model << " " << myCar1.year << "\n";
  cout << myCar2.brand << " " << myCar2.model << " " << myCar2.year << "\n";
 
  return 0;
}

// 147  Enums
#include <iostream>
using namespace std;
 
enum Level {
  LOW,
  MEDIUM,
  HIGH
}; 

int main() {
  enum Level myVar = MEDIUM;
  cout << myVar;
  return 0;
}

// 148 Change Values
#include <iostream>
using namespace std;
 
enum Level {
  LOW = 25,
  MEDIUM = 50,
  HIGH = 75
}; 

int main() {
  enum Level myVar = MEDIUM;
  cout << myVar;
  return 0;
}

// 149
#include <iostream>
using namespace std;
 
enum Level {
  LOW = 5,
  MEDIUM,
  HIGH
}; 

int main() {
  enum Level myVar = MEDIUM;
  cout << myVar;
  return 0;
}

// 150 Enum in a Switch Statement
#include <iostream>
using namespace std;
 
enum Level {
  LOW = 1,
  MEDIUM,
  HIGH
};

int main() {
  enum Level myVar = MEDIUM;

  switch (myVar) {
    case 1:
      cout << "Low Level";
      break;
    case 2:
      cout << "Medium level";
      break;
    case 3:
      cout << "High level";
      break;
  }
  return 0;
}
 
// 151 Creating References
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";
  string &meal = food;

  cout << food << "\n";
  cout << meal << "\n";
  return 0;
}

// 152 Updating Through References
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";       // food variable
  string &meal = food;         // reference to food

  meal = "Burger";             // change the reference

  cout << food << "\n";        // Outputs Burger
  cout << meal << "\n";        // Outputs Burger
  return 0;
}

// 153 Memory Address
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";

  cout << &food;
  return 0;
}

// 154 Creating Pointers
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";

  cout << food << "\n";
  cout << &food << "\n";
  return 0;
}

// 155
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";  // A string variable
  string* ptr = &food;  // A pointer variable that stores the address of food

  // Output the value of food
  cout << food << "\n";

  // Output the memory address of food
  cout << &food << "\n";

  // Output the memory address of food with the pointer
  cout << ptr << "\n";
  return 0;
}

// 156 Get Memory Address and Value
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";  // Variable declaration
  string* ptr = &food;    // Pointer declaration

  // Reference: Output the memory address of food with the pointer
  cout << ptr << "\n";

  // Dereference: Output the value of food with the pointer
  cout << *ptr << "\n";
  return 0;
}

// 157 Modify the Pointer Value
#include <iostream>
#include <string>
using namespace std;

int main() {
  string food = "Pizza";
  string* ptr = &food;

  // Output the value of food
  cout << food << "\n";

  // Output the memory address of food
  cout << &food << "\n";

  // Access the memory address of food and output its value
  cout << *ptr << "\n";
  
  // Change the value of the pointer
  *ptr = "Hamburger";
  
  // Output the new value of the pointer
  cout << *ptr << "\n";
  
  // Output the new value of the food variable
  cout << food << "\n";
  return 0;
}

// 158 Memory Management
#include <iostream>
using namespace std;

int main() {
  int myInt;
  float myFloat;
  double myDouble;
  char myChar;

  cout << sizeof(myInt) << "\n";     // 4 bytes (typically)
  cout << sizeof(myFloat) << "\n";   // 4 bytes
  cout << sizeof(myDouble) << "\n";  // 8 bytes
  cout << sizeof(myChar) << "\n";    // 1 byte
  return 0;
}

// 159 The new Keyword
#include <iostream>
using namespace std;

int main() {
  int* ptr = new int;
  *ptr = 35;
  cout << *ptr;
  return 0;
}

// 160 The delete Keyword
#include <iostream>
using namespace std;

int main() {
  int* ptr = new int; // Create memory
  *ptr = 35;  // Store a value
  cout << *ptr; // Print the value
  delete ptr; // Free the memory
  return 0;
}
 
// 161 Using new and delete with Arrays
#include <iostream>
#include <string>
using namespace std;

int main() {
  int numGuests;
  cout << "How many guests? ";
  cin >> numGuests;

  // Check for invalid input
  if (numGuests <= 0) {
    cout << "Number of guests must be at least 1.\n";
    return 0;
  }

  // Create memory space for up to 10 guests
  string* guests = new string[numGuests];

  // Ignore the leftover newline character after reading numGuests
  cin.ignore();  

  // Enter guest names
  for (int i = 0; i < numGuests; i++) {
    cout << "Enter name for guest " << (i + 1) << ": ";
    getline(cin, guests[i]);  // Read the full name (including spaces)
  }

  // Show all guests
  cout << "\nGuests checked in:\n";
  for (int i = 0; i < numGuests; i++) {
    cout << guests[i] << "\n";
  }

  delete[] guests; // Clean up memory
  return 0;
}

// 162 Smart Pointers
#include <iostream>
#include <memory>
using namespace std;

int main() {
  unique_ptr<int> ptr(new int(25));

  cout << *ptr;
  return 0;
}

// 163
#include <iostream>
#include <memory>
using namespace std;

int main() {
  shared_ptr<int> ptr1 = make_shared<int>(10);
  shared_ptr<int> ptr2 = ptr1;

  cout << *ptr1 << "\n";
  cout << *ptr2 << "\n";
  cout << ptr1.use_count();
  return 0;
}

// C++ Functions
// 164 Call a Function
#include <iostream>
using namespace std;

void myFunction() {
  cout << "I just got executed!";
}

int main() {
  myFunction();
  return 0;
}

// 165
#include <iostream>
using namespace std;

void myFunction() {
  cout << "I just got executed!\n";
}

int main() {
  myFunction();
  myFunction();
  myFunction();
  return 0;
}

// 166 Function Declaration and Definition
#include <iostream>
using namespace std;

// Function declaration
void myFunction();

// The main method
int main() {
  myFunction();  // call the function
  return 0;
}

// Function definition
void myFunction() {
  cout << "I just got executed!";
}

// 167 Parameters and Arguments
#include <iostream>
#include <string>
using namespace std;

void myFunction(string fname) {
  cout << fname << " Refsnes\n";
}

int main() {
  myFunction("Liam");
  myFunction("Jenny");
  myFunction("Anja");
  return 0;
}

// 168 Default Parameter Value
#include <iostream>
#include <string>
using namespace std;

void myFunction(string country = "Norway") {
  cout << country << "\n";
}

int main() {
  myFunction("Sweden");
  myFunction("India");
  myFunction();
  myFunction("USA");
  return 0;
}

// 169 Multiple Parameters
#include <iostream>
#include <string>
using namespace std;

void myFunction(string fname, int age) {
  cout << fname << " Refsnes. " << age << " years old. \n";
}

int main() {
  myFunction("Liam", 3);
  myFunction("Jenny", 14);
  myFunction("Anja", 30);
  return 0;
}

// 170 Return Values
#include <iostream>
using namespace std;

int myFunction(int x) {
  return 5 + x;
}

int main() {
  cout << myFunction(3);
  return 0;
}

// 171
#include <iostream>
using namespace std;

int myFunction(int x, int y) {
  return x + y;
}

int main() {
  cout << myFunction(5, 3);
  return 0;
}

// 172
#include <iostream>
using namespace std;

int myFunction(int x, int y) {
  return x + y;
}

int main() {
  int z = myFunction(5, 3);
  cout << z;
  return 0;
}

// 173 Pratical Example
#include <iostream>
using namespace std;

int doubleGame(int x) {
  return x * 2;
}

int main() {
  for (int i = 1; i <= 5; i++) {
    cout << "Double of " << i << " is " << doubleGame(i) << endl;
  }
  return 0;
}

// 174 Pass By Reference
#include <iostream>
#include <string>
using namespace std;

void changeValue(int &num) {
  num = 50;
}

int main() {
  int value = 10;
  changeValue(value);  // Change value to 50
  cout << value;
  return 0;
}

// 175
#include <iostream>
using namespace std;

void swapNums(int &x, int &y) {
  int z = x;
  x = y;
  y = z;
}

int main() {
  int firstNum = 10;
  int secondNum = 20;

  cout << "Before swap: " << "\n";
  cout << firstNum << secondNum << "\n";

  swapNums(firstNum, secondNum);

  cout << "After swap: " << "\n";
  cout << firstNum << secondNum << "\n";

  return 0;
}

// 176
#include <iostream>
#include <string>
using namespace std;

void modifyStr(string &str) {
  str += " World!";
}

int main() {
  string greeting = "Hello";
  modifyStr(greeting);
  cout << greeting;
  return 0;
}

// 177 Pass Arrays as Function Parameters
#include <iostream>  
using namespace std;  

void myFunction(int myNumbers[5]) {
  for (int i = 0; i < 5; i++) {  
    cout << myNumbers[i] << "\n";    
  } 
}

int main() {  
  int myNumbers[5] = {10, 20, 30, 40, 50};  
  myFunction(myNumbers);
  return 0;
}  

// 178 Pass Structure to a Function
#include <iostream>
using namespace std;

struct Car {
  string brand;
  int year;
};

void myFunction(Car c) {
  cout << "Brand: " << c.brand << ", Year: " << c.year << "\n";
}

int main() {
  Car myCar = {"Toyota", 2020};
  myFunction(myCar);
  return 0;
}

// 179 Pass by Reference
#include <iostream>
using namespace std;

struct Car {
  string brand;
  int year;
};

void updateYear(Car &c) {
  c.year++;
}

int main() {
  Car myCar = {"Toyota", 2020};
  updateYear(myCar);
  cout << "The " << myCar.brand << " is now from year " << myCar.year << ".\n";
  return 0;
}

// 180 Function Overloading
#include <iostream>
using namespace std;

int plusFunc(int x, int y) {
  return x + y;
}

double plusFunc(double x, double y) {
  return x + y;
}

int main() {
  int myNum1 = plusFunc(8, 5);
  double myNum2 = plusFunc(4.3, 6.26);
  cout << "Int: " << myNum1 << "\n";
  cout << "Double: " << myNum2;
  return 0;
}

// 181 Without Function Overloading
#include <iostream>
using namespace std;

int plusFuncInt(int x, int y) {
  return x + y;
}

double plusFuncDouble(double x, double y) {
  return x + y;
}

int main() {
  int myNum1 = plusFuncInt(8, 5);
  double myNum2 = plusFuncDouble(4.3, 6.26);
  cout << "Int: " << myNum1 << "\n";
  cout << "Double: " << myNum2;
  return 0;
}

// 182 Function Overloading by Number of Parameters
#include <iostream>
using namespace std;

int plusFunc(int x, int y) {
  return x + y;
}

int plusFunc(int x, int y, int z) {
  return x + y + z;
}

int main() {
  int result1 = plusFunc(3, 7);
  int result2 = plusFunc(1, 2, 3);

  cout << "Sum of 2 numbers: " << result1 << "\n";
  cout << "Sum of 3 numbers: " << result2;
  return 0;
}

// 183  Variable Scope
// Local Scope
#include <iostream>
using namespace std;

void myFunction() {
  // Local variable that belongs to myFunction
  int x = 5;
  
  // Print the variable x
  cout << x;
}

int main() {
  myFunction();
  return 0;
}

// 184 Global Scope
#include <iostream>
using namespace std;

// Global variable x
int x = 5;

void myFunction() {
  // We can use x here
  cout << x << "\n";
}

int main() {
  myFunction();
  
  // We can also use x here
  cout << x;
  return 0;
}

// 185 Naming Variables
#include <iostream>
using namespace std;

// Global variable x
int x = 5;

void myFunction() {
  // Local variable with the same name as the global variable (x)
  int x = 22;
  
  cout << x << "\n";  // Refers to the local variable x
}

int main() {
  myFunction();
  
  cout << x;  // Refers to the global variable x
  return 0;
}

// 186
#include <iostream>
using namespace std;

// Global variable x
int x = 5;

void myFunction() {  
  cout << ++x << "\n"; // Increment the value of x by 1 and print it
}

int main() {
  myFunction();
  
  cout << x;  // Print the global variable x
  return 0;
}

// Recursion
// 187 
#include <iostream>
using namespace std;

int sum(int k) {
  if (k > 0) {
    return k + sum(k - 1);
  } else {
    return 0;
  }
}

int main() {
  int result = sum(10);
  cout << result;
  return 0;
}

// 188 Countdown
#include <iostream>
using namespace std;

void countdown(int n) {
  if (n > 0) {
    cout << n << " ";
    countdown(n - 1); 
  }
}

int main() {
  countdown(5);
}

// 189 Factorial of a Number
#include <iostream>
using namespace std;

int factorial(int n) {
  if (n > 1) {
    return n * factorial(n - 1);
  } else {
    return 1;
  }
}

int main() {
  cout << "Factorial of 5 is " << factorial(5);
  return 0;
}

// 190 Lambda Functions
#include <iostream>
using namespace std;
 
int main() {
  auto message = []() {
    cout << "Hello World!\n";
  };

  message();
  return 0;
}

// 191 Lambda with Parameters
#include <iostream>
using namespace std;

int main() {
  auto add = [](int a, int b) {
    return a + b;
  };

  cout << add(3, 4);
  return 0;
}

// 192 Passing Lambdas to Functions
#include <iostream>
#include <functional> // Needed for std::function
using namespace std;

// A function that takes another function as parameter
void myFunction(function<void()> func) {
  func();
  func();
}

int main() {
  auto message = []() {
    cout << "Hello World!\n";
  };

  myFunction(message);
  return 0;
}

// 193 Using Lambdas in Loops
#include <iostream>
using namespace std;

int main() {
  for (int i = 1; i <= 3; i++) {
    auto show = [i]() {
      cout << "Number: " << i << "\n";
    };
    show();
  }
  return 0;
}

// 194 Capture Clause []
#include <iostream>
using namespace std;

int main() {
  int x = 10;
  auto show = [x]() {
    cout << x;
  };

  show();
  return 0;
}

// 195 Capture by Reference
#include <iostream>
using namespace std;

int main() {
  int x = 10;

  auto show = [&x]() {
    cout << x;
  };

  x = 20;  // Change x after the lambda is created

  show();
  return 0;
}

//Classes and Object
// 196 Create an Object
#include <iostream>
#include <string>
using namespace std;

class MyClass {       // The class
  public:             // Access specifier
    int myNum;        // Attribute (int variable)
    string myString;  // Attribute (string variable)
};

int main() {
  MyClass myObj;  // Create an object of MyClass

  // Access attributes and set values
  myObj.myNum = 15;
  myObj.myString = "Some text";

  // Print values
  cout << myObj.myNum << "\n"; 
  cout << myObj.myString; 
  return 0;
}

// 197 Multiple Objects
#include <iostream>
#include <string>
using namespace std;

class Car {
  public:
    string brand;
    string model;
    int year;
};

int main() {
  Car carObj1;
  carObj1.brand = "BMW";
  carObj1.model = "X5";
  carObj1.year = 1999;

  Car carObj2;
  carObj2.brand = "Ford";
  carObj2.model = "Mustang";
  carObj2.year = 1969;

  cout << carObj1.brand << " " << carObj1.model << " " << carObj1.year << "\n";
  cout << carObj2.brand << " " << carObj2.model << " " << carObj2.year << "\n";
  return 0;
}

// 198 Class Methods
#include <iostream>
using namespace std;

class MyClass {         // The class
  public:               // Access specifier
    void myMethod() {   // Method/function
      cout << "Hello World!";
    }
};

int main() {
  MyClass myObj;     // Create an object of MyClass
  myObj.myMethod();  // Call the method
  return 0;
}

// 199
#include <iostream>
using namespace std;

class MyClass {         // The class
  public:               // Access specifier
    void myMethod();    // Method/function declaration
};

// Method/function definition outside the class
void MyClass::myMethod() {
  cout << "Hello World!";
}

int main() {
  MyClass myObj;     // Create an object of MyClass
  myObj.myMethod();  // Call the method
  return 0;
}

// 200 Parameters
#include <iostream>
using namespace std;

class Car {
  public:
    int speed = 0;  // Attribute

    void accelerate(int amount) {  // Method with a parameter
      speed += amount;
    }
};

int main() {
  Car myCar;
  myCar.accelerate(50);
  myCar.accelerate(30);
  cout << myCar.speed;  // 80
  return 0;
}

// 201 Constructors
#include <iostream>
using namespace std;

class MyClass {     // The class
  public:           // Access specifier
    MyClass() {     // Constructor
      cout << "Hello World!";
    }
};

int main() {
  MyClass myObj;    // Create an object of MyClass (this will call the constructor)
  return 0;
}

// 202 Constructor with Parameters
#include <iostream>
using namespace std;

class Car {        // The class
  public:          // Access specifier
    string brand;  // Attribute
    string model;  // Attribute
    int year;      // Attribute
    Car(string x, string y, int z) {  // Constructor with parameters
      brand = x;
      model = y;
      year = z;
    }
};

int main() {
  // Create Car objects and call the constructor with different values
  Car carObj1("BMW", "X5", 1999);
  Car carObj2("Ford", "Mustang", 1969);

  // Print values
  cout << carObj1.brand << " " << carObj1.model << " " << carObj1.year << "\n";
  cout << carObj2.brand << " " << carObj2.model << " " << carObj2.year << "\n";
  return 0;
}

// 203 Constructor Defined Outside the Class
#include <iostream>
using namespace std;

class Car {        // The class
  public:          // Access specifier
    string brand;  // Attribute
    string model;  // Attribute
    int year;      // Attribute
    Car(string x, string y, int z); // Constructor declaration
};

// Constructor definition outside the class
Car::Car(string x, string y, int z) {
  brand = x;
  model = y;
  year = z;
}

int main() {
  // Create Car objects and call the constructor with different values
  Car carObj1("BMW", "X5", 1999);
  Car carObj2("Ford", "Mustang", 1969);

  // Print values
  cout << carObj1.brand << " " << carObj1.model << " " << carObj1.year << "\n";
  cout << carObj2.brand << " " << carObj2.model << " " << carObj2.year << "\n";
  return 0;
}

// 204 Constructor Overloading
#include <iostream>
#include <string>
using namespace std;

class Car {
  public:
    string brand;
    string model;

    Car() {
      brand = "Unknown";
      model = "Unknown";
    }

    Car(string b, string m) {
      brand = b;
      model = m;
    }
};

int main() {
  Car car1;
  Car car2("BMW", "X5");
  Car car3("Ford", "Mustang");

  cout << "Car1: " << car1.brand << " " << car1.model << "\n";
  cout << "Car2: " << car2.brand << " " << car2.model << "\n";
  cout << "Car3: " << car3.brand << " " << car3.model;
  return 0;
}

// 205 Destructors
#include <iostream>
using namespace std;

class MyClass {
  public:
    MyClass() {   // Constructor
      cout << "Object created\n";
    }
    ~MyClass() {  // Destructor
      cout << "Object destroyed\n";
    }
};

int main() {
  MyClass myObj;
  cout << "Hello World!\n";
  return 0;
}

// 206 The this Pointer
#include <iostream>
#include <string>
using namespace std;

class Car {
  public:
    string brand;
    int year;

    Car(string brand, int year) {
      this->brand = brand;
      this->year = year;
    }
};

int main() {
  Car myCar("Ford", 1969);
  cout << myCar.brand << " " << myCar.year;
  return 0;
}

// 207 The -> Operator
#include <iostream>
#include <string>
using namespace std;

class Player {
  public:
    string name;
    int score = 0;

    void addScore(int score) {
      this->score += score;
    }
};

int main() {
  Player p1;
  p1.name = "Liam";
  p1.addScore(10);
  p1.addScore(5);
  cout << p1.name << " has " << p1.score << " points";
  return 0;
}

// 208 Access Specifiers
#include <iostream>
using namespace std;

class MyClass {   // The class
  public:         // Public access specifier
    int x;        // Public attribute (int variable)
};

int main() {
  MyClass myObj;  // Create an object of MyClass

  // Access attributes and set values
  myObj.x = 15;

  // Print values
  cout << myObj.x; 
  return 0;
}

// 209 Private
#include <iostream>
using namespace std;

class MyClass {
  public:    // Public access specifier
    int x;   // Public attribute
  private:   // Private access specifier
    int y;   // Private attribute
};

int main() {
  MyClass myObj;
  myObj.x = 25;  // Allowed (x is public)
  myObj.y = 50;  // Not allowed (y is private)
  return 0;
}

// 210  Access Private Members
#include <iostream>
using namespace std;

class Employee {
  private:
    int salary;

  public:
    void setSalary(int s) {
      salary = s;
    }
    int getSalary() {
      return salary;
    }
};

int main() {
  Employee myObj;
  myObj.setSalary(50000);
  cout << myObj.getSalary();
  return 0;
}

// 211 Friend Functions
#include <iostream>
using namespace std;

class Employee {
  private:
    int salary;

  public:
    Employee(int s) {
      salary = s;
    }

    // Declare friend function
    friend void displaySalary(Employee emp);
};

void displaySalary(Employee emp) {
  cout << "Salary: " << emp.salary;
}

int main() {
  Employee myEmp(50000);
  displaySalary(myEmp);
  return 0;
}

// 212 Inheritance
#include <iostream>
#include <string>
using namespace std;

// Base class
class Vehicle {
  public: 
    string brand = "Ford";
    void honk() {
      cout << "Tuut, tuut! \n" ;
    }
};

// Derived class
class Car: public Vehicle {
  public: 
    string model = "Mustang";
};

int main() {
  Car myCar;
  myCar.honk();
  cout << myCar.brand + " " + myCar.model;
  return 0;
}

// 213 Multilevel Inheritance
#include <iostream>
using namespace std;

// Base class (parent)
class Vehicle {
  public:
    void honk() {
      cout << "Tuut, tuut!\n";
    }
};

// Derived class (child)
class Car : public Vehicle {
  public:
    void drive() {
      cout << "Driving...\n";
    }
};

// Derived class (grandchild)
class SportsCar : public Car {
  public:
    void turbo() {
      cout << "Turbo on!\n";
    }
};

int main() {
  SportsCar myCar;
  myCar.honk();   // From Vehicle
  myCar.drive();  // From Car
  myCar.turbo();  // From SportsCar
  return 0;
}

// 214 Multiple Inheritance
#include <iostream>
using namespace std;

// Base class
class Camera {
  public:
    void takePhoto() {
      cout << "Taking a photo\n";
    }
};

// Another base class
class Phone {
  public:
    void call() {
      cout << "Calling...\n";
    }
};

// Derived class
class Smartphone : public Camera, public Phone {
};

int main() {
  Smartphone myPhone;
  myPhone.takePhoto();  // From Camera
  myPhone.call();       // From Phone
  return 0;
}

// Inheritance Access
// 215 Access Specifiers
#include <iostream>
using namespace std;

// Base class
class Employee  {
  protected:  // Protected access specifier
    int salary;
};

// Derived class
class Programmer: public Employee {
  public:
    int bonus;
    void setSalary(int s) {
      salary = s;
    }
    int getSalary() {
      return salary;
    }
};

int main() {
  Programmer myObj;
  myObj.setSalary(50000);
  myObj.bonus = 15000;
  cout << "Salary: " << myObj.getSalary() << "\n";
  cout << "Bonus: " << myObj.bonus << "\n";
  return 0;
}

// 216 Polymorphism
#include <iostream>
#include <string>
using namespace std;

// Base class
class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound \n";
    }
};

// Derived class
class Pig : public Animal {
  public:
    void animalSound() {
      cout << "The pig says: wee wee \n";
    }
};

// Derived class
class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow \n";
    }
};

int main() {
  Animal myAnimal;
  Pig myPig;
  Dog myDog;

  myAnimal.animalSound();
  myPig.animalSound();
  myDog.animalSound();
  return 0;
}

// 217 Virtual Functions
#include <iostream>
using namespace std;

class Animal {
  public:
    virtual void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() override {
      cout << "The dog says: bow wow\n";
    }
};

int main() {
  Dog myDog;
  Animal* a = &myDog;
  a->animalSound();  // The dog says: bow wow
  return 0;
}

// 218 Without Virtual Function
#include <iostream>
using namespace std;

class Animal {
  public:
    void animalSound() {
      cout << "The animal makes a sound\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() {
      cout << "The dog says: bow wow\n";
    }
};

int main() {
  Dog myDog;
  Animal* a = &myDog;  // A pointer to the base class (Animal), pointing to a Dog
  a->animalSound();    // animalSound() is not virtual, so this calls Animal's version
  return 0;
}

// 219 Abstract Classes
#include <iostream>
using namespace std;

class Animal {
  public:
    virtual void animalSound() = 0;
};

class Pig : public Animal {
  public:
    void animalSound() override {
      cout << "The pig says: wee wee\n";
    }
};

class Dog : public Animal {
  public:
    void animalSound() override {
      cout << "The dog says: bow wow\n";
    }
};

int main() {
  Pig myPig;
  Dog myDog;
  myPig.animalSound();
  myDog.animalSound();
  return 0;
}

// 220 Operator Overloading
#include <iostream>
using namespace std;

class Point {
  public:
    int x, y;

    Point(int x, int y) {
      this->x = x;
      this->y = y;
    }

    Point operator+(Point other) {
      return Point(x + other.x, y + other.y);
    }
};

int main() {
  Point p1(1, 2);
  Point p2(3, 4);
  Point p3 = p1 + p2;

  cout << p3.x << ", " << p3.y;
  return 0;
}

// 221 Compare Objects with ==
#include <iostream>
using namespace std;

class Point {
  public:
    int x, y;

    Point(int x, int y) {
      this->x = x;
      this->y = y;
    }

    bool operator==(Point other) {
      return x == other.x && y == other.y;
    }
};

int main() {
  Point p1(1, 2);
  Point p2(1, 2);

  if (p1 == p2) {
    cout << "The points are equal";
  } else {
    cout << "The points are not equal";
  }
  return 0;
}

// 222 Print Objects with <<
#include <iostream>
using namespace std;

class Point {
  public:
    int x, y;

    Point(int x, int y) {
      this->x = x;
      this->y = y;
    }

    Point operator+(Point other) {
      return Point(x + other.x, y + other.y);
    }
};

ostream& operator<<(ostream& out, Point p) {
  out << "(" << p.x << ", " << p.y << ")";
  return out;
}

int main() {
  Point p1(1, 2);
  Point p2(3, 4);

  cout << p1 + p2;
  return 0;
}

// 223 Function Templates
#include <iostream>
using namespace std;

template <typename T>
T add(T a, T b) {
  return a + b;
}

int main() {
  cout << add<int>(5, 3) << "\n";
  cout << add<double>(2.5, 1.5) << "\n";
  return 0;
}

// 224  Class Templates
#include <iostream>
using namespace std;

template <typename T>
class Box {
  public:
    T value;
    Box(T v) {
      value = v;
    }
    void show() {
      cout << "Value: " << value << "\n";
    }
};

int main() {
  Box<int> intBox(50);
  Box<string> strBox("Hello");

  intBox.show();
  strBox.show();
  return 0;
}

// 225
#include <iostream>
using namespace std;

template <typename T1, typename T2>
class Pair {
  public:
    T1 first;
    T2 second;

    Pair(T1 a, T2 b) {
      first = a;
      second = b;
    }

    void display() {
      cout << "First: " << first << ", Second: " << second << "\n";
    }
};

int main() {
  Pair<string, int> person("John", 30);
  Pair<int, double> score(51, 9.5);

  person.display(); 
  score.display(); 

  return 0;
}

// Files
// 226 Read a File
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main () {
  // Create a text file
  ofstream MyWriteFile("filename.txt");

  // Write to the file
  MyWriteFile << "Files can be tricky, but it is fun enough!";
 
  // Close the file
  MyWriteFile.close();

  // Create a text string, which is used to output the text file
  string myText;

  // Read from the text file
  ifstream MyReadFile("filename.txt");

  // Use a while loop together with the getline() function to read the file line by line
  while (getline (MyReadFile, myText)) {
    // Output the text from the file
    cout << myText;
  }

  // Close the file
  MyReadFile.close();
}

// Date and Time
// 227 Display Current Date and Time
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main () {
  // Get the timestamp for the current date and time
  time_t timestamp;
  time(&timestamp);

  // Display the date and time represented by the timestamp
  cout << ctime(&timestamp);
  return 0;
}

// Note: This example displays the server's local time, which may differ from your local time.

// 228 Creating Timestamps
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main () {
  struct tm datetime;
  time_t timestamp;

  datetime.tm_year = 2023 - 1900; // Number of years since 1900
  datetime.tm_mon = 12 - 1; // Number of months since January
  datetime.tm_mday = 17;
  datetime.tm_hour = 12;
  datetime.tm_min = 30;
  datetime.tm_sec = 1;
  // Daylight Savings must be specified
  // -1 uses the computer's timezone setting
  datetime.tm_isdst = -1;

  timestamp = mktime(&datetime);

  cout << ctime(&timestamp);
  return 0;
}

// 229 Creating Datetime Structures
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main () {
  // Create the datetime structure and use mktime to fill in the missing members
  struct tm datetime;
  datetime.tm_year = 2023 - 1900; // Number of years since 1900
  datetime.tm_mon = 12 - 1; // Number of months since January
  datetime.tm_mday = 17;
  datetime.tm_hour = 0; datetime.tm_min = 0; datetime.tm_sec = 0;
  datetime.tm_isdst = -1;
  mktime(&datetime);

  string weekdays[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

  cout << "The date is on a " << weekdays[datetime.tm_wday];

  return 0;
}

// 230
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main () {
  time_t timestamp = time(&timestamp);
  struct tm datetime = *localtime(&timestamp);

  cout << datetime.tm_hour;
  return 0;
}

// Note: This example displays the server's local time, which may differ from your local time.

// 231 Display Dates
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main () {
  time_t timestamp = time(NULL);
  struct tm datetime = *localtime(&timestamp);

  cout << asctime(&datetime);
  return 0;
}

// Note: This example displays the server's local time, which may differ from your local time.

// 232
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main () {
  // Create the datetime structure and use mktime to correct mistakes
  struct tm datetime;
  datetime.tm_year = 2022 - 1900; // Number of years since 1900
  datetime.tm_mon = 0; // 0 is January
  datetime.tm_mday = 32;
  datetime.tm_hour = 0; datetime.tm_min = 0; datetime.tm_sec = 0;
  datetime.tm_isdst = -1;
  mktime(&datetime);

  cout << asctime(&datetime);

  return 0;
}

// 233
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main() {
  time_t timestamp = time(NULL);
  struct tm datetime = *localtime(&timestamp);

  char output[50];

  strftime(output, 50, "%B %e, %Y", &datetime);
  cout << output << "\n";

  strftime(output, 50, "%I:%M:%S %p", &datetime);
  cout << output << "\n";

  strftime(output, 50, "%m/%d/%y", &datetime);
  cout << output << "\n";

  strftime(output, 50, "%a %b %e %H:%M:%S %Y", &datetime);
  cout << output << "\n";

  return 0;
}

// Note: This example displays the server's local time, which may differ from your local time.

// 234 Measuring Time
#include <iostream>
#include <ctime>  // Import the ctime library
using namespace std;
 
int main() {
  time_t now;
  time_t nextyear;
  struct tm datetime;

  now = time(NULL);
  datetime = *localtime(&now);
  datetime.tm_year = datetime.tm_year + 1;
  datetime.tm_mon = 0;
  datetime.tm_mday = 1;
  datetime.tm_hour = 0; datetime.tm_min = 0; datetime.tm_sec = 0;
  datetime.tm_isdst = -1;
  nextyear = mktime(&datetime);

  int diff = difftime(nextyear, now);
  
  cout << diff << " seconds until next year";
  
  return 0;
}

// 235
#include <iostream>
#include <ctime>
using namespace std;

int main() {
  clock_t before = clock();
  int k = 0;
  for (int i = 0; i < 100000; i++) {
    k += i;
  }
  clock_t duration = clock() - before;
  cout << "Duration: " << (float)duration / CLOCKS_PER_SEC << " seconds";
  return 0;
}

//  Errors
// 236
 #include <iostream>
using namespace std;

int main() {
  int x = 5
  cout << x;
  return 0;
}

// 237
#include <iostream>
using namespace std;

int main() {
  cout << myVar;
  return 0;
}

// 238
#include <iostream>
using namespace std;

int main() {
  int x = "Hello";
  cout << x;
  return 0;
}

// Exceptions
// 239 
#include <iostream>
using namespace std;

int main() {
  try {
    int age = 15;
    if (age >= 18) {
      cout << "Access granted - you are old enough.";
    } else {
      throw (age);
    }
  }
  catch (int myNum) {
    cout << "Access denied - You must be at least 18 years old.\n";
    cout << "Age is: " << myNum;  
  }
  return 0;
}

// 240
#include <iostream>
using namespace std;

int main() {
  try {
    int age = 20;
    if (age >= 18) {
      cout << "Access granted - you are old enough.";
    } else {
      throw (age);
    }
  }
  catch (int myNum) {
    cout << "Access denied - You must be at least 18 years old.\n";
    cout << "Age is: " << myNum;  
  }
  return 0;
}

// 241
#include <iostream>
using namespace std;

int main() {
  try {
    int age = 15;
    if (age >= 18) {
      cout << "Access granted - you are old enough.";
    } else {
      throw 505;
    }
  }
  catch (int myNum) {
    cout << "Access denied - You must be at least 18 years old.\n";
    cout << "Error number: " << myNum;  
  }
  return 0;
}

// 242 Handle Any Type of Exceptions (...)
#include <iostream>
using namespace std;

int main() {
  try {
    int age = 15;
    if (age >= 18) {
      cout << "Access granted - you are old enough.";
    } else {
      throw 505;
    }
  }
  catch (...) {
    cout << "Access denied - You must be at least 18 years old.\n";
  }
  return 0;
}

// Problem Solving
// 243 
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
  int celsius = 25;
  double fahrenheit = celsius * 9 / 5 + 32;
  cout << fixed << setprecision(1);
  cout << celsius << " Celsius = " << fahrenheit << " Fahrenheit\n";
  return 0;
}

//  Build the Logic
// 244
#include <iostream>
using namespace std;

int main() {
  int points[5] = {72, 95, 61, 88, 79};
  int count = 0;
  int sum = 0;
  int max = points[0];
  bool found = false;

  for (int p : points) {
    if (p > 80) {    // Count
      count++;
    }
    sum += p;        // Sum
    if (p > max) {   // Max
      max = p;
    }
    if (p == 100) {  // Search
      found = true;
    }
  }

  cout << "More than 80 points: " << count << "\n";
  cout << "Total points: " << sum << "\n";
  cout << "Best score: " << max << "\n";
  cout << "Anyone with 100? " << (found ? "Yes" : "No") << "\n";
  return 0;
}

// 245 Check Even or Odd
#include <iostream>
using namespace std;

int main() {
  int n = 7;
  if (n % 2 == 0) {
    cout << "Even\n";
  } else {
    cout << "Odd\n";
  }
  return 0;
}

// 246
#include <iostream>
#include <string>
using namespace std;

string evenOrOdd(int n) {
  if (n % 2 == 0) {
    return "Even";
  } else {
    return "Odd";
  }
}

void test(int input, string expected) {
  string output = evenOrOdd(input);
  if (output == expected) {
    cout << "PASS: " << input << "\n";
  } else {
    cout << "FAIL: " << input << " (expected " << expected << ", got " << output << ")\n";
  }
}

int main() {
  test(7, "Odd");
  test(4, "Even");
  test(0, "Even");
  test(13, "Odd");
  test(-7, "Odd");
  return 0;
}

//  Projects
// 247
#include <iostream>
using namespace std;

char gradeFunction(double avg) {
  if (avg >= 90) return 'A';
  else if (avg >= 80) return 'B';
  else if (avg >= 70) return 'C';
  else if (avg >= 60) return 'D';
  else return 'F';
}

int main() {
  int count;
  double sum = 0, grade;

  cout << "How many grades (1 to 5)? ";
  cin >> count;

  if (count < 1 || count > 5) {
    cout << "Invalid number. You must enter between 1 and 5 grades.\n";
    return 1;
  }

  for (int i = 1; i <= count; i++) {
    cout << "Enter grade " << i << ": ";
    cin >> grade;
    sum += grade;
  }

  double avg = sum / count;
  cout << "Average: " << avg << "\n";
  cout << "Letter grade: " << gradeFunction(avg) << "\n";

  return 0;
}

// 248









