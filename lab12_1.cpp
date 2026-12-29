#include<iostream>
#include <ctime>
using namespace std;

long long fibonacci(int);

int main(){
    clock_t start = clock();
    cout << "Result: " << fibonacci(50) << "\n";
    clock_t end = clock();
    double elapsed = double(end - start)/CLOCKS_PER_SEC;
    cout << "Elapsed Time: " << elapsed << " seconds.";
    return 0;
}

long long fibonacci(int x){
    long long a = 0;
    long long b = 1;
    for (int i = 0; i < x; i++) {
        long long next = a + b;
        a = b;
        b = next;
    }
    return a;
}