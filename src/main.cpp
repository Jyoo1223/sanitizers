#include <iostream>
#include <thread>
using namespace std;

int counter = 0;

void increment() {
    counter++;   // data race (TSan will catch)
}

int main() {
    int* arr = new int[3];
    arr[5] = 10; // ASan catch
    delete[] arr;

    thread t1(increment);
    thread t2(increment);
    t1.join();
    t2.join();

    cout << counter << endl;
    return 0;
}
