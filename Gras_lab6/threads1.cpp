#include <iostream>
#include <pthread.h>
using namespace std;
void* thread1(void*) {
    cout << "Thread 1: Hello from Gras Anton" << endl;
    return nullptr;
}
void* thread2(void*) {
    cout << "Thread 2: Linux programming" << endl;
    return nullptr;
}
int main() {
    pthread_t t1, t2;
    pthread_create(&t1, nullptr, thread1, nullptr);
    pthread_create(&t2, nullptr, thread2, nullptr);
    pthread_join(t1, nullptr);
    pthread_join(t2, nullptr);
    cout << "Both threads finished" << endl;
    return 0;
}
