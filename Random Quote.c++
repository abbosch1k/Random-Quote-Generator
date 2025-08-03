#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string quotes[] = {
        "Stay hungry, stay foolish.",
        "Believe in yourself.",
        "Dream big, work hard.",
        "Success is no accident.",
        "Do one thing every day that scares you."
    };
    srand(time(0));
    int idx = rand() % 5;
    cout << "Quote of the day:\n" << quotes[idx] << endl;
    return 0;
}
