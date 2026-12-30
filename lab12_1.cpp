#include<iostream>
#include<ctime>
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
    if(x <= 1) return x;
    long long prev = 0, curr = 1;
    for(int i = 2; i <= x; i++){
        long long next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}