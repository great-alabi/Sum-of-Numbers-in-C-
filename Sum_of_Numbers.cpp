#include <cmath> 
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int solveMeFirst(int a, int b) {
    return a + b;
}

int main() {
    int sum1 = solveMeFirst(2, 3);
    int sum2 = solveMeFirst(10, 100);
    cout << sum1 << endl;
    cout << sum2 << endl;
    return 0;
}
