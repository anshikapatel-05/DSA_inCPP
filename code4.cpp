//function

#include <iostream>
using namespace std;

// int printhello(){               //void jo function kuch return nhi karta
//     cout<<"hello\n";
//     return 3;
//}
// // sum of two no.
// int sum(int a, int b){          // parameters
//     int s = a+b;
//     return s;
// }
// //min of 2 no.
// int min(int x , int y){
//     if(x<y){
//         return x;
//     }else{
//         return y;
//     }
// }
//function mai last statement "return" hona chahiye agar iske baad kuch hoga to bo output mai nhi aayega  

int sumN(int n){
    int sum =0;
    for(int i=1 ; i<=n ; i++){
        sum += i ;
    }
    return sum ;
}

int factN(int n){
    int fact = 1;
    for(int i=1 ; i<=n ; i++ ){
        fact = fact*i;
        }
    return fact;
}

void changeX(int x){
    x=2*x;
    cout << "x=" << x << endl;
}

int sumDigits(int num){
    int digsum = 0;
    while(num >0) {
        int lastDig = num % 10;
        num /=10;

        digsum += lastDig;
    }
    return digsum;
}

    int factorial(int n){
        int fact = 1;
        for(int i=1 ; i<=n ; i++){
            fact*= i;
        }
        return fact;
    }

int nCr(int n,int r){
    int fact_n = factorial(n);
    int fact_r = factorial(r);
    int fact_nmr = factorial(n-r);

    return fact_n / (fact_r * fact_nmr);
}

bool isPrime = true ;

char prime(int k){
    for(int i=2 ; i<=(k-1) ; i++)
    if( k%i ==0){
       isPrime = false ;
       break ;
    }
   
if(isPrime){
    cout << "prime no." ;
}else{
    cout << "not a prime no." ;
}
}


int primeA(int n){
for(int j=2 ; j<n ; j++){
bool isprime = true ; 
for(int i=2 ; i<j ; i++){
    if(j%i == 0){
        isprime = false ; 
        break ; 
    }
}
    if(isprime){
        cout << j << " ";
    }
}
}

int main(){
  
    // int val = printhello();
    // cout<< val<<endl;

    // cout <<sum(34,56)<<endl; //arguments = actual values

    // cout << "minimum is =" << min(6,5);

    cout << sumN(5) <<endl;
     
    // cout << factN(5) << endl;

    int x=5;
    changeX(x);
    cout<<"x=" << x <<endl;

    cout << "sum =" << sumDigits(2345) << endl;

    int n=8 , r=2;
    cout << nCr(n ,r) << endl;

    cout << prime(8) << endl ;

    cout << primeA(7) << endl ;



    return 0 ;
}