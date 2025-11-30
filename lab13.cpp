#include <iostream>
#include <vector>
using namespace std;

/*
1. Is there a fault in the program? If so, locate it and explain.
Answer- Yes, there is a fault, the loop starts from index 1 instead of 0 and that ignores the first lecture record.

2. define a test case that does not execute the fault.
Answer- It is impossible because the assignment requires exactly 10 attendance values,
but the loop always runs for i = 1 to 9, and misses the first value, therefore no valid 
10-element test case can avoid fault execution.

3. Define a test case that executes the fault but does not result in an error state.
Answer- {1, 1, 1, 0, 1, 1, 0, 1, 1, 1} Expected output: false, Actual output: false
Having the index 0 value set to 1 does not affect the value stored in absent_count.

4. Define a test case that results in an error state but not a failure.
Answer- {0, 1, 1, 1, 0, 1, 1, 1, 1, 1} Expected output: false, Actual output: false
absent_count will be 1 but the actual total number of absences is 2, so there is an error state
but the expected and actual output are the same so there is no failure

5. Define a test case that results in failure.
Answer- {0, 0, 0, 1, 1, 1, 1, 1, 1, 1} Expected output: true, Actual output: false
The actual number of absences is 3, but due to the fault in the loop, the absent_count will be 2,
*/

bool fail_lecture(const vector<int>& attendance_records){
    int absent_count = 0;
    for (int i = 1; i < attendance_records.size(); ++i) {
        absent_count += attendance_records[i] == 0;
    }
    return absent_count >= 3;
}

void run_test_case(const vector<int>& test_case, string label, bool expected){
    bool actual_output = fail_lecture(test_case);
    cout << "\n" << label;
    cout << "\nExpected Output: " << boolalpha << expected;
    cout << "\nActual Output: " << actual_output << "\n";
    }

int main() {
    // Test case 3
    run_test_case({1, 1, 1, 0, 1, 1, 0, 1, 1, 1}, "Fault Executed but not Error State", false);

    // Test case 4
    run_test_case({0, 1, 1, 1, 0, 1, 1, 1, 1, 1}, "Error State but not a Failure", false);

    // Test case 5
    run_test_case({0, 0, 0, 1, 1, 1, 1, 1, 1, 1}, "Failure", true);

    return 0;
}