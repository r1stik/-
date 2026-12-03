#include <iostream>
#include <pthread.h>
using namespace std;
void* get_id(void* arg) {
    pthread_t* id = static_cast<pthread_t*>(arg);
    *id = pthread_self();
    return nullptr;
}
int main() {
    pthread_t t1, t2, id1, id2;
    pthread_create(&t1, nullptr, get_id, &id1);
    pthread_create(&t2, nullptr, get_id, &id2);
    pthread_join(t1, nullptr);
    pthread_join(t2, nullptr);
    cout << "Thread 1 ID: " << id1 << endl;
    cout << "Thread 2 ID: " << id2 << endl;
    if (pthread_equal(id1, id2))
        cout << "Thread IDs are equal" << endl;
    else cout << "Thread IDs are different" << endl;
    return 0;
}
