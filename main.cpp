#include <bits/stdc++.h>
using namespace std;
#include <unistd.h>

// problem 11
// int main(){
//     int x;
//     int pos = 0, neg = 0, cnt = 0;
//     double sum = 0;
//     while(cin >> x && x != 0){
//         if(x > 0) pos++;
//         else if(x < 0) neg++;
//         sum += x;
//         cnt++;
//     }
//     cout << "The number of positives is " << pos << "\n";
//     cout << "The number of negatives is " << neg << "\n";
//     if(cnt == 0) cout << "The average is 0\n";
//     else{
//         cout << fixed << setprecision(2) << "The average is " << (sum / cnt) << "\n";
//     }
//     return 0;
// }

//problem 12
// int main(){
//     int n; cin >> n;
//     for (int i = 1; i <= n; i++){
//         for (int j = 1; j <= n; j++){
//             cout << "*";
//         }
//         cout << "\n";
//     }
// }

// problem 13
// int main(){
//     int n; 
//     cin >> n;
//     for(int i = 1; i <= n; i++){
//         for(int j = 1; j <= i; j++) cout << '*';
//         cout << "\n";
//     }
//     return 0;
// }

// problem 14
// int main(){
//     int n; 
//     cin >> n;
//     if(n == 0){
//         cout << "The depth is 0\n";
//         return 0;
//     }
//     for(int i = 1; i <= n; i++){
//         for(int j = 1; j <= i; j++) cout << i;
//         cout << "\n";
//     }
//     return 0;
// }

// problem 15
// int main(){
//     int n; 
//     cin >> n;
//     double s = 0.0;
//     for(int i = 1; i <= n; i++){
//         cout << "1/" << i;
//         if(i < n) cout << " + ";
//         s += 1.0 / i;
//     }
//     cout << "\n";
//     cout << fixed << setprecision(5) << "The sum is " << s << "\n";
//     return 0;
// }

// problem 16
// int main(){
//     double rent = 1000.0;
//     double all_total = 0.0;
//     cout << fixed << setprecision(2);
//     for(int year = 1; year <= 5; year++){
//         cout << "For year number " << year << " rent is " << rent << "\n";
//         double yearly = rent * 12.0;
//         cout << "The total for year " << year << " is " << yearly << "\n";
//         all_total += yearly;
//         rent *= 1.03;
//     }
//     cout << "For all 5 years total rent is " << all_total << "\n";
//     return 0;
// }

// problem 17
// int main(){
//     long long n;
//     cin >> n;
//     int s = 0;
//     while(n > 0){
//         s += n % 10;
//         n /= 10;
//     }
//     cout << "The sum of digits is " << s << "\n";
//     return 0;
// }

// problem 18
// int main(){
//     string b;
//     cin >> b;
//     long long val = 0;
//     for(char c : b){
//         val = val * 2 + (c - '0');
//     }
//     cout << "The decimal number is " << val << "\n";
//     return 0;
// }

// problem 19
// int main(){
//     int n;
//     cin >> n;
//     bool first = true;
//     for(int d = 2; d * d <= n; d++){
//         while(n % d == 0){
//             if(!first) cout << ' ';
//             cout << d;
//             first = false;
//             n /= d;
//         }
//     }
//     if(n > 1){
//         if(!first) cout << ' ';
//         cout << n;
//     }
//     cout << "\n";
//     return 0;
// }

// problem 20
// int main(){
//     int N;
//     cin >> N;
//     double sum = 0.0;
//     for(int i = 1; i <= N; i++){
//         double term = 1.0 / (2*i - 1);
//         if(i % 2 == 0) sum -= term;
//         else sum += term;
//     }
//     double pi = 4.0 * sum;
//     cout << fixed << setprecision(5) << pi << "\n";
//     return 0;
// }

// problem 21
// int main(){
//     int n;
//     cin >> n;
//     for(int t = n; t >= 1; t--){
//         cout << t << " second";
//         if(t != 1) cout << "s";
//         cout << " remaining\n";
//         sleep(1);
//     }
//     cout << "Time's up!\n";
//     return 0;
// }

// problem 22
// int main(){
//     cout << fixed << setprecision(3);
//     cout << "Miles Kilometers\n";
//     for(int m = 1; m <= 10; m++){
//         double km = m * 1.609;
//         cout << m << ' ' << km << "\n";
//     }
//     return 0;
// }

// problem 23
// int main(){
//     int n = 0;
//     int value = 1;
//     while (value * 2 < 30000) {
//         value *= 2;
//         n++;
//     }
//     cout << "The largest n such that 2^n < 30000 is: " << n << "\n";
//     return 0;
// }

// problem 24
int main(){
    int T = 100000;
    int even = 0, odd = 0;
    for(int i = 0; i < T; i++){
        int x = rand();
        if(x % 2 == 0) even++; else odd++;
    }
    cout << "Total even numbers: " << even << "\n";
    cout << "Total odd numbers: " << odd << "\n";
    return 0;
}
