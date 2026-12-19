
#include <iostream>
#include <string>
using namespace std;

int main() {
    // 1. Integer data types
    short shortNum=100;
    int age=20;
    long longNum=100000L;
    long long bigNum=9876543210LL;
    // 2. Floating-point data types
    float height=5.8f;
    double salary=45000.5678;
    long double preciseValue=12345.6789L;
    // 3. Character data type
    char grade='A';
    // 4. Boolean data type
    bool isStudent=true;
    // 5. String data type
    string name="Rahul";
    // Display values
    cout<<"INTEGER DATA TYPES"<<endl;
    cout<<"Short: "<<shortNum<<endl;
    cout<<"Int: "<<age<<endl;
    cout<<"Long: "<<longNum<<endl;
    cout<<"Long Long: "<<bigNum<<endl;

    cout<<"\nFLOATING-POINT DATA TYPES" << endl;
    cout << "Float: " << height << endl;
    cout << "Double: " << salary << endl;
    cout << "Long Double: " << preciseValue << endl;

    cout << "\nCHARACTER DATA TYPE" << endl;
    cout << "Grade: " << grade << endl;

    cout << "\nBOOLEAN DATA TYPE" << endl;
    cout << "Is Student: " << boolalpha << isStudent << endl;

    cout << "\nSTRING DATA TYPE" << endl;
    cout << "Name: " << name << endl;

    // Display memory sizes
    cout << "\nMEMORY SIZE OF DATA TYPES" << endl;
    cout << "Size of int: " << sizeof(int) << " bytes" << endl;
    cout << "Size of float: " << sizeof(float) << " bytes" << endl;
    cout << "Size of double: " << sizeof(double) << " bytes" << endl;
    cout << "Size of char: " << sizeof(char) << " byte" << endl;
    cout << "Size of bool: " << sizeof(bool) << " byte" << endl;
    cout << "Size of string object: " << sizeof(string) << " bytes" << endl;

    return 0;
}
