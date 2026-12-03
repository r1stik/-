#include <iostream>
#include <unistd.h>
using namespace std;
int main() {
    cout << "Student: Gras Anton" << endl;
    pid_t pid = fork();
    if (pid == -1) { cerr << "Fork error" << endl; return 1; }
    cout << "Process PID: " << getpid() << endl;
    sleep(30);
    return 0;
}
