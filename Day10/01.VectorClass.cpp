#include <iostream>
using namespace std;

class MyVector{
private:
    int *arr;
    int capacity;
    int size;
public:
    // Constructor
    MyVector(){
        capacity = 2;
        size = 0;
        arr = new int[capacity];
    }
    // Insert element at the end
    void push_back(int value){
        // Check if array is full
        if (size == capacity){
            capacity = capacity * 2;

            int *newArr = new int[capacity];

            // Copy old elements
            for (int i = 0; i < size; i++){
                newArr[i] = arr[i];
            }
            delete[] arr;
            arr = newArr;
        }

        arr[size] = value;
        size++;
    }
    // Delete last element
    void pop_back(){
        if (size == 0){
            cout << "Vector is empty!" << endl;
            return;
        }
        size--;
    }
    // Access element at given index
    int get(int index){
        if (index < 0 || index >= size){
            cout << "Invalid index!" << endl;
            return -1;
        }
        return arr[index];
    }
    // Return current size
    int getSize(){
        return size;
    }
    // Display vector elements
    void display(){
        for (int i = 0; i < size; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    // Destructor
    ~MyVector(){
        delete[] arr;
    }
};
int main(){
    // Creating object
    MyVector v;
    // Inserting elements
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    v.push_back(40);

    cout << "Vector elements: ";
    v.display();
    // Accessing element
    cout << "Element at index 2: " << v.get(2) << endl;
    // Checking size
    cout << "Vector size: " << v.getSize() << endl;
    // Deleting last element
    v.pop_back();
    cout << "After pop_back: ";
    v.display();

    return 0;
}