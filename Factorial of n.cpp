#include <iostream>
#include <limits>

using namespace std;

class FactorialCalculator {
public:
    // Iterative approach: O(n) time, O(1) space complexity
    static unsigned long long computeIterative(int n) {
        unsigned long long fact = 1;
        for (int i = 1; i <= n; i++) {
            fact *= i;
        }
        return fact;
    }

    // Recursive approach: O(n) time, O(n) space complexity (due to call stack)
    static unsigned long long computeRecursive(int n) {
        // Base case
        if (n <= 1) return 1;
        // Recursive step
        return n * computeRecursive(n - 1);
    }
};

int main() {
    int n;
    char choice;

    do {
        cout << "\n=== ADVANCED FACTORIAL CALCULATOR ===\n";
        cout << "Enter a positive integer (0 to 20): ";
        cin >> n;

        // Input Validation: Check for non-numbers, negative numbers, or overflow triggers
        if (cin.fail() || n < 0 || n > 20) {
            cin.clear(); // Clear error flags
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Discard bad input
            cout << "Error: Please enter a valid integer between 0 and 20.\n";
            cout << "(Note: Factorials for n > 20 will exceed 64-bit memory limits)\n";
            continue;
        }

        cout << "\nResults for " << n << "! :\n";
        cout << "Iterative Method : " << FactorialCalculator::computeIterative(n) << "\n";
        cout << "Recursive Method : " << FactorialCalculator::computeRecursive(n) << "\n";

        cout << "\nCalculate another? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "Program closed. Thank you!\n";
    return 0;
}