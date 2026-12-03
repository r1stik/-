#include <iostream>
#include <ctime>
using namespace std;
void show_time() {
    time_t now = time(nullptr);
    cout << "Current time: " << ctime(&now);
}
int main() {
    cout << "Student: Gras Anton" << endl;
    show_time();
    return 0;
}
