#include <iostream>
#include <pthread.h>
using namespace std;
void* calculate_sum(void*) {
    int* sum = new int(0);
    for (int i = 1; i <= 100; i++) *sum += i;
    pthread_exit(sum);
}
int main() {
    pthread_t thread;
    void* result;
    if (pthread_create(&thread, nullptr,
                       calculate_sum, nullptr) != 0) {
        cerr << "Thread creation error" << endl;
        return 1;
    }
    if (pthread_equal(pthread_self(), thread)) {
        cerr << "Cannot join itself" << endl;
        return 1;
    }
    cout << "Self-join check: OK" << endl;
    if (pthread_join(thread, &result) != 0) {
        cerr << "Join error" << endl;
        return 1;
    }
    cout << "Sum from 1 to 100: "
         << *static_cast<int*>(result) << endl;
    delete static_cast<int*>(result);
    return 0;
}
