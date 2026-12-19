
#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    // 1. Simple Ternary Operator
    string result = (num >= 0) ? "Positive" : "Negative";
    cout << "Number is: " << result << endl;
    // 2. Check Even or Odd
    string evenOdd = (num % 2 == 0) ? "Even" : "Odd";
    cout << "Number is: " << evenOdd << endl;
    // 3. Find Largest of Two Numbers
    int a = 10, b = 20;
    int largest = (a > b) ? a : b;
    cout << "Largest number: " << largest << endl;
    // 4. Check Voting Eligibility
    int age;
    cout << "Enter your age: ";
    cin >> age;
    string eligibility = (age >= 18) ? "Eligible" : "Not Eligible";
    cout << "Voting Status: " << eligibility << endl;
    // 5. Nested Ternary Operator
    int marks;
    cout << "Enter your marks: ";
    cin >> marks;
    string grade = (marks >= 90) ? "A" :
                   (marks >= 75) ? "B" :
                   (marks >= 50) ? "C" : "Fail";
    cout << "Your Grade: " << grade << endl;
    // 6. Ternary Operator with Direct Output
    int x = 15, y = 25;
    cout << "Greater number: " << ((x > y) ? x : y) << endl;
    return 0;
}
