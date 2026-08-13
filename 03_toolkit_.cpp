#include <iostream>
using namespace std;
void prime(int a){
    if(a<=1){
        cout<<"Not a prime";
    }
    else if(a==2){
        cout<<"2 is smallest prime number.";
    }
    else{
        bool isprime=true;
        for(int i=2 ; i<a ; i++ ){
            if(a%i==0){
                isprime = false;
                break;
            }
        }
        if(isprime)
        cout<<"is a prime";
        else
        cout<<"not a prime";
    }
}
void fact(int a){
    if(a<0){
        cout<<"Fact not applicable";
    }
    int result = 1; 
    for(int i = 1 ; i<=a ; i++){
        result = result * i;
    }
    cout<<" "<<result<<" ";
}
void fib(int a){
    if (a<0){
        cout<<"Invalid,Enter a number that is a>0";
    }
    else{
        int m,n,next;
        m=0,n=1;
        for(int i=1 ; i<=a ;i++){
            cout<<m<<" ";
            next = m+n;
            m=n;
            n=next;
        }
    }
}
int gcd(int a, int b)
{
    while (b != 0)
    {
        int r,temp;
        if(a%b==0){
            return b;
        }
        r=a%b;
        temp = b;
        a = temp;
        b = r;
    }
}
void lcm(int a,int b){
    cout<<a*b/gcd(a,b);
}
void armstrong(int a){
    int ans =0;
    while(a>0){
        int temp = a%10;
        ans = ans+ (temp*temp*temp);
        a=a/10;
    }
    if(ans==a)
    cout<<"Armstrong";
    else
    cout<<"Not a Armstrong";
}
void palindrome(int n){
    
    int n, r, sum = 0, temp;
    cout << "Enter number: ";
    cin >> n;
    temp = n;
    while (n > 0)
    {
        r = n % 10;
        sum = (sum * 10) + r;
        n = n / 10;
    }
    if (temp == sum)
        cout << "Palindrome";
    else
        cout << "Not Palindrome";
}
int main(){
    int a;
    int b;
    cin>>a;
    cin>>b;
    prime(a);
    fact(a);
    fib(a);
    gcd(a,b);
    lcm(a,b);
    armstrong(a);
    palindrome(a);
    return 0;
}