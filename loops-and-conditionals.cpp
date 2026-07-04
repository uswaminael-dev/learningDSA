#include <iostream> 
using namespace std;

int main(){
    cout<< "===Loops and Conditionals===" << "\n";

    // -------------------------------------------------------------------------

    cout<< "--> Sum of numbers from 1 to N divisble by 3" << "\n";
    int N;
    int sum = 0;
    cout<<"Enter a number: ";
    cin >> N;

    for(int i=0; i<=N; i++){
        if(i%3==0){
            sum = sum + i;
        }else{
            continue;
        }
    
    }
    cout<<"Sum: " << sum << "\n";

    // -------------------------------------------------------------------------

    cout<< "--> Factorial of a number n" << "\n";
    int n;
    int product = 1;
    cout<<"Enter a number: ";
    cin >> n;

    for(int i=1; i<=n; i++){
        product *= i;
    }
    cout<<"Factorial of " << n << " : " << product << "\n";


    return 0;
}