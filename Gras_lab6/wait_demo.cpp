#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;
int main() {
    cout << "Parent: started" << endl;
    pid_t pid = fork();
    if (pid == -1) { cerr << "Fork error" << endl; return 1; }
    if (pid == 0) {
        cout << "Child: started" << endl;
        for (int i = 1; i <= 3; i++) {
            cout << "Child: step " << i << endl;
            sleep(1);
        }
        cout << "Child: finished" << endl;
    } else {
        wait(nullptr);
        cout << "Parent: child has finished" << endl;
    }
    return 0;
}
