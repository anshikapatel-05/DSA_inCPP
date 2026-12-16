#include <iostream>
#include <vector>
#include <climits>
using namespace std;

string is_prime(int n){
    for (int i=2 ; i*i <= n ; i++){
        if(n%i == 0){
            return "Non-prime";
        }
    }
    return "prime";
}
bool is_Armstrong(int n){
    int copyN = n ;
    int sumofCubes = 0;

    while(n != 0){
        int digit = n%10;
        
        sumofCubes += (digit*digit*digit);
        n/=10;
        
    }
    return sumofCubes == copyN ;
}

int GCD(int n, int m){
    int multiple = 1;
    
    for(int i=1 ; i<=min(m,n) ; i++){
        if(m%i == 0 && n%i == 0){
           
            multiple =i;
        }
    }
    return multiple;

}
//more optimised - euclid's algorithm
int gcd(int n , int m){
    while(m>0 && n>0){
        if(m>=n){
            m = m%n ;
         }else
        n = n%m;
    }
if(m==0) return n;
return m;
//return m+n;
}

int lcm(int o , int p){
    int Gcd = gcd(o,p);
    return o*p/Gcd;
} 

int main(){
    cout <<"lcm - " <<lcm(9,27) << endl;
    cout << "euclid's gcd - " << gcd(27,9) << endl;

    cout << GCD(27,9) << endl;

    cout << is_Armstrong(371)<< endl;
    cout << is_prime(42) << endl;

    return 0 ;
}