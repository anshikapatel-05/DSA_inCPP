#include <iostream>
using namespace std;
int main(){
    // int age;
    // cout << "enter age ";
    // cin >> age;

    // if (age >= 18 ) {
    //     cout << "eligible to vote";

    // } else {
    //     cout << "not eligible to vote";
    // }

    // char ch;
    // cout << "enter character: ";
    // cin >> ch;
    // if(ch >= 'a' && 'z' >= ch){  //( ch >= 65 && ch <= 90)for upper case also possible (implicit type)
    //     cout << "lowercase\n"; 

    // }else{
    //     cout << "uppercase\n";
    // }

    int z = 6; 
    cout << (z >= 0 ? "positive" : "negative") <<endl; //ternary statement
        
    // int count = 1;
    // while(count <= 6){
    //     cout<<count<<" ";
    //     count++;
    // }
    // cout << endl;

    // int j = 3;
    // for (int j=3; j<=7; j++){
    //     cout<<j<<" ";
    // }
    // cout <<endl;
    // return 0; 

    // int sum=0;
    // int n=100;
    // for(int i=1;i<=n;i++){
    //     sum += i;
          // }
    // cout<<"sum is = "<< sum <<endl; //ye line andar waale bracket mai likh di to output 1 3 6 10 15 aisa aa rha tha
    

    // int m = 1;
    // int sum = 0;
    // while(m<=5){
    //     sum +=m;
    //     m++;
       
    // }
    //  cout<<sum<<endl;

    int m=1;
    int sum = 0;
    for (int m=1;m<=10;m+=2){
        sum+=m;
    }
    cout<<sum<<endl;

    int n = 10;
    int oddSum = 0;

    for(int i=1;i<=n;i++){
        if(i%2 != 0){
            oddSum +=i;
        }
    }
    cout << "odd sum is " << oddSum << endl;
    //do while loop
    do{
        cout<<"helloworld\n";

    } while(3>5);


    int j=10;
    int l=1;
    do{
        cout << l << ' '<<endl;
        l++;
    }while(l<=10);

    // checking for a no. is prime or not 
//     int f = 9;
//     for (int i=2;i<=(f-1);i++){
//         if(f%i==0){
//             cout << "not a prime no\n";
        
//         }else{cout<< "prime no.\n";} 
//     }

    int h = 6;
    bool isPrime = true;

    // for (int i=2;i<=h-1;i++){
    for (int i=2;i*i<=h;i++){
        if(h%i==0){
            isPrime = false;
            break;
        }

     } 

    if(isPrime == true){          // isPrime -. true = prime no.
                                  // isPrime - false = non prime
        cout << "prime no\n";

    }else{
        cout << "non prime no \n";
    }


    //nested loop
    for(int i=1;i<=5;i++){
        cout << "*****" << endl;
    }

    int y=10;
    for(int i=1;i<=y;i++){
        cout << "*";
    }
    cout<< endl;

    
    int sum3 = 0 ;
    for(int i=1 ; i<=7 ; i++){
      if( i%3 == 0){
            sum3 = sum3 + i;}
        
    }
    cout << sum3 << endl;

    int v = 5;
    int fact = 1;
    for (int i = 1; i<=v; i++){
        fact = fact*i;
    }

    cout << fact << endl; 

    return 0;
       
    }

 