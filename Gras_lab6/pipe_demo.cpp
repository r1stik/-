#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdio>
#include <cstdlib>
using namespace std;
int main() {
    int fd[2];
    if (pipe(fd) == -1) { perror("pipe"); return 1; }
    pid_t pid = fork();
    if (pid == -1) {
        perror("fork"); close(fd[0]); close(fd[1]); return 1;
    }
    if (pid == 0) {
        close(fd[0]);
        if (dup2(fd[1], STDOUT_FILENO) == -1) {
            perror("dup2"); _exit(1);
        }
        close(fd[1]);
        execlp("ls", "ls", "-l", (char*)nullptr);
        perror("execlp"); _exit(1);
    }
    close(fd[1]);
    FILE* stream = fdopen(fd[0], "r");
    if (stream == nullptr) {
        perror("fdopen"); close(fd[0]);
        waitpid(pid, nullptr, 0); return 1;
    }
    char* line = nullptr;
    size_t size = 0;
    int count = 0;
    cout << "Student: Gras Anton" << endl;
    cout << "Parent received:" << endl;
    while (getline(&line, &size, stream) != -1) {
        cout << ++count << ": " << line;
    }
    free(line);
    fclose(stream);
    waitpid(pid, nullptr, 0);
    cout << "Total lines: " << count << endl;
    return 0;
}
