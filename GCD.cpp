#include <iostream>
using namespace std;

// BRUTEFORCE

// int main(){
//     int a,b;
//     cin>>a>>b;
//     int ans = 1 ;
//     for (int i = 1 ; i < min(a,b); i++){
//         if (a%i==0 && b%i==0){
//             ans = i;
//         }
//     }

//     cout << ans;
// }

// REV  BRUTEFORCE

// int main(){
//     int a,b;
//     cin>>a>>b;
//    
//     for (int i = min(a,b) ; i >= 1; i--){
//         if (a%i==0 && b%i==0){
//             cout <<i;
// break;
//         }
//     }

//    
// }


// Eucleidan GCD

int main(){
    int a,b;
    cin>>a>>b;
    while (b!=0){
        int t = a%b;
        a = b;
        b = t;
    }

    cout<<a ;
}


// #include <algorithm> 
// for __gcd

// #include <climits>
// for +infinity and -infinity using INT_MAX & INT_MIN