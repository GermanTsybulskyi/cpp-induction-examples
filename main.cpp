#include <bits/stdc++.h>
using namespace std;

long long sum_squares(long long n){
    // n(n+1)(2n+1)/6
    return n*(n+1)*(2*n+1)/6;
}

long long sum_cubes(long long n){
    // (n(n+1)/2)^2
    long long t = n*(n+1)/2;
    return t*t;
}

long long sum_odd_squares(long long n){
    // sum_{k=1..n} (2k-1)^2 = n(4n^2-1)/3
    return n*(4*n*n - 1)/3;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << "Введіть натуральне n (наприклад: 5): ";
    long long n;
    if(!(cin >> n)){
        cerr << "Помилка вводу\n";
        return 1;
    }
    if(n <= 0){
        cerr << "n має бути натуральним (>0)\n";
        return 1;
    }

    cout << "1^2 + ... + " << n << "^2 = " << sum_squares(n) << "\n";
    cout << "1^3 + ... + " << n << "^3 = " << sum_cubes(n) << "\n";
    cout << "1^2 + 3^2 + ... + (2*"<<n<<"-1)^2 = " << sum_odd_squares(n) << "\n";

    return 0;
}
