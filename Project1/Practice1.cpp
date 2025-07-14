//ctime library
#include<iostream>
#include <ctime>
using namespace std;
int main(){
    time_t curtime;

    time(&curtime);

    printf("Current time = %s", ctime(&curtime));

    return 0;
}
