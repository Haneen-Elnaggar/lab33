
#include <iostream>
using namespace std;

bool isPrime(int);
int main()
{
    int num;

    cout << "enter the number : ";
    cin >> num;

    bool result = isPrime(num);
    if (result) {
        cout << "The number " << num << " is a prime number.";
    }
    else {
        cout << "The number " << num << " is not a prime number.";
    }
    
}
bool isPrime(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2;i <= num / 2;i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}