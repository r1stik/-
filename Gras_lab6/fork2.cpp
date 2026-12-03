#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    pid_t pid = fork();
    if (pid == -1) { cerr << "Fork error" << endl; return 1; }
    if (pid == 0) {
        cout << "Child process. PID: " << getpid() << endl;
    } else {
        cout << "Parent process. PID: " << getpid() << endl;
        cout << "Child PID: " << pid << endl;
    }
    return 0;
}
