
#include <iostream>
#include <thread>
#include <mutex>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <vector>
using namespace std;

// Global variables
mutex mtx;
condition_variable cv;

int sharedCounter = 0;
bool ready = false;

atomic<int> atomicCounter(0);

// 1. Basic thread function
void display() {
    cout << "Hello from thread!" << endl;
}
// 2. Thread function with argument
void printNumber(int n) {
    cout << "Number: " << n << endl;
}
// 3. Thread function with multiple arguments
void add(int a, int b) {
    cout << "Sum = " << a + b << endl;
}
// 4. Sleep function
void task() {
    cout << "Task started..." << endl;

    this_thread::sleep_for(chrono::seconds(2));

    cout << "Task completed!" << endl;
}
// 5. Mutex demonstration
void increment() {
    for (int i = 0; i < 10000; i++) {
        lock_guard<mutex> lock(mtx);
        sharedCounter++;
    }
}
// 6. Atomic variable
void atomicIncrement() {
    for (int i = 0; i < 10000; i++) {
        atomicCounter++;
    }
}
// 7. Lambda thread
void lambdaThread() {
    thread t([]() {
        cout << "Lambda thread executed!" << endl;
    });

    t.join();
}
// 8. Thread ID
void showThreadID() {
    cout << "Thread ID: "
         << this_thread::get_id() << endl;
}
// 9. Condition variable producer
void producer() {
    {
        lock_guard<mutex> lock(mtx);

        ready = true;

        cout << "Producer: Data is ready!" << endl;
    }

    cv.notify_one();
}
// 10. Condition variable consumer
void consumer() {
    unique_lock<mutex> lock(mtx);

    cv.wait(lock, [] {
        return ready;
    });

    cout << "Consumer: Data received!" << endl;
}
// 11. Detach demonstration
void detachedTask() {
    cout << "Detached thread is running!" << endl;
}

int main() {

    int choice;

    do {
        cout << "\n===== C++ MULTITHREADING =====\n";

        cout << "1. Create a basic thread\n";
        cout << "2. Create multiple threads\n";
        cout << "3. Join a thread\n";
        cout << "4. Detach a thread\n";
        cout << "5. Pass arguments to thread\n";
        cout << "6. Lambda thread\n";
        cout << "7. Display thread ID\n";
        cout << "8. Sleep function\n";
        cout << "9. Mutex and race condition prevention\n";
        cout << "10. Atomic variable\n";
        cout << "11. Lock guard demonstration\n";
        cout << "12. Unique lock demonstration\n";
        cout << "13. Condition variable\n";
        cout << "14. Multiple threads calculation\n";
        cout << "0. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {

        // 1. Basic thread
        case 1: {
            thread t(display);

            t.join();

            break;
        }
        // 2. Multiple threads
        case 2: {
            thread t1(display);
            thread t2(display);
            thread t3(display);

            t1.join();
            t2.join();
            t3.join();

            break;
        }
        // 3. Join
        case 3: {
            thread t(task);

            t.join();

            cout << "Main thread continues!" << endl;

            break;
        }
        // 4. Detach
        case 4: {
            thread t(detachedTask);

            t.detach();

            cout << "Thread detached!" << endl;

            // Keep main alive long enough for this demo.
            this_thread::sleep_for(chrono::milliseconds(200));

            break;
        }
        // 5. Arguments
        case 5: {
            thread t1(printNumber, 100);
            thread t2(add, 10, 20);

            t1.join();
            t2.join();

            break;
        }
        // 6. Lambda
        case 6: {
            lambdaThread();

            break;
        }
        // 7. Thread ID
        case 7: {
            thread t(showThreadID);

            cout << "Main thread ID: "
                 << this_thread::get_id() << endl;

            t.join();

            break;
        }
        // 8. Sleep
        case 8: {
            thread t(task);

            t.join();

            break;
        }
        // 9. Mutex
        case 9: {
            sharedCounter = 0;

            thread t1(increment);
            thread t2(increment);

            t1.join();
            t2.join();

            cout << "Final counter = "
                 << sharedCounter << endl;

            break;
        }
        // 10. Atomic
        case 10: {
            atomicCounter = 0;

            thread t1(atomicIncrement);
            thread t2(atomicIncrement);

            t1.join();
            t2.join();

            cout << "Atomic counter = "
                 << atomicCounter << endl;

            break;
        }
        // 11. Lock guard
        case 11: {
            sharedCounter = 0;

            {
                lock_guard<mutex> lock(mtx);

                sharedCounter = 100;

                cout << "Counter = "
                     << sharedCounter << endl;
            }
            cout << "Mutex automatically unlocked!" << endl;

            break;
        }
        // 12. Unique lock
        case 12: {
            unique_lock<mutex> lock(mtx);

            cout << "Mutex locked!" << endl;

            lock.unlock();

            cout << "Mutex manually unlocked!" << endl;

            break;
        }
        // 13. Condition variable
        case 13: {
            ready = false;

            thread t1(consumer);
            thread t2(producer);

            t1.join();
            t2.join();

            break;
        }
        // 14. Multiple thread calculations
        case 14: {
            int a = 10, b = 20;

            thread t1([a, b]() {
                cout << "Addition = "
                     << a + b << endl;
            });

            thread t2([a, b]() {
                cout << "Multiplication = "
                     << a * b << endl;
            });

            thread t3([a, b]() {
                cout << "Subtraction = "
                     << a - b << endl;
            });

            t1.join();
            t2.join();
            t3.join();

            break;
        }
        case 0:
            cout << "Program terminated!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}
