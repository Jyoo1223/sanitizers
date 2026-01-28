#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

int counter = 0;
mutex m;

void increment() {
    m.lock();
    counter++;
    m.unlock();
}

int main() {
    int* arr = new int[6];
    arr[5] = 10;
    delete[] arr;

    thread t1(increment);
    thread t2(increment);
    t1.join();
    t2.join();

    cout << counter << endl;
    return 0;
}
