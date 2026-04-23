#include <iostream>
#include <cmath>

using namespace std;

long long sumOfProperDivisors(long long n) {
    if (n <= 1) return 0;
    
    long long sum = 1; // 1 is always a proper divisor for n > 1
    long long sqrtN = sqrt(n);
    
    for (long long i = 2; i <= sqrtN; i++) {
        if (n % i == 0) {
            sum += i;
            if (i != n / i) {
                sum += n / i;
            }
        }
    }
    
    return sum;
}

int main() {
    int m;
    cin >> m;
    
    for (int i = 0; i < m; i++) {
        long long n;
        cin >> n;
        
        long long divisorSum = sumOfProperDivisors(n);
        if (divisorSum == n) {
            cout << 1 << endl;
        } else {
            cout << 0 << endl;
        }
    }
    
    return 0;
}
