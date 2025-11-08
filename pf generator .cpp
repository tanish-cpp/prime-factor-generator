#include <iostream>
#include <fstream>  // For file handling
using namespace std;

// Function to check if a number is prime
bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return false;
    }
    return true;
}

// Function to print and save prime factors
void primeFactors(int num) {
    ofstream file("PrimeFactors.txt", ios::app); // Open file in append mode

    cout << "\nPrime factors of " << num << " are: ";
    file << "Prime factors of " << num << " are: ";

    for (int i = 2; i <= num; i++) {
        if (isPrime(i)) {
            while (num % i == 0) {
                cout << i << " ";
                file << i << " ";
                num /= i;
            }
        }
    }
    cout << endl;
    file << "\n----------------------------------\n";
    file.close();
}

int main() {
    int number;
    char choice;

    cout << "====================================\n";
    cout << "       PRIME FACTOR GENERATOR       \n";
    cout << "====================================\n";

    do {
        cout << "\nEnter a number: ";
        cin >> number;

        if (number <= 1)
            cout << "Please enter a number greater than 1.\n";
        else
            primeFactors(number);

        cout << "\nDo you want to find factors of another number? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    cout << "\nResults saved in 'PrimeFactors.txt' file.\n";
    cout << "Thank you for using Prime Factor Generator!\n";

    return 0;
}
