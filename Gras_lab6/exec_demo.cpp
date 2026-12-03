#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;
int main() {
    pid_t pid = fork();
    if (pid == -1) { cerr << "Fork error" << endl; return 1; }
    if (pid == 0) {
        cout << "Child: starting ls" << endl;
        char path[] = "/bin/ls";
        char option[] = "-l";
        char* args[] = {path, option, nullptr};
        char* env[] = {nullptr};
        execve(path, args, env);
        perror("execve");
        return 1;
    }
    wait(nullptr);
    cout << "Parent: child finished" << endl;
    return 0;
}
