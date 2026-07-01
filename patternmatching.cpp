#include <iostream>
#include <string>
using namespace std;

// Function to find the first occurrence of a pattern
int findPattern(const string &text, const string &pattern)
{
    // If pattern is empty, return 0
    if (pattern.empty())
        return 0;

    int n = text.length();
    int m = pattern.length();

    // If pattern is longer than text, it cannot be found
    if (m > n)
        return -1;

    // Naive pattern matching
    for (int i = 0; i <= n - m; i++)
    {
        int j;
        for (j = 0; j < m; j++)
        {
            if (text[i + j] != pattern[j])
                break;
        }

        // If all characters matched
        if (j == m)
            return i;
    }

    return -1;
}

int main()
{
    // Test Case 1: Pattern at the beginning
    string text1 = "Hello World";
    string pattern1 = "Hello";
    cout << "Test Case 1 (Beginning): "
         << findPattern(text1, pattern1) << endl;

    // Test Case 2: Pattern at the end
    string text2 = "Programming in C++";
    string pattern2 = "C++";
    cout << "Test Case 2 (End): "
         << findPattern(text2, pattern2) << endl;

    // Test Case 3: Pattern not present
    string text3 = "Data Structures";
    string pattern3 = "Python";
    cout << "Test Case 3 (Not Present): "
         << findPattern(text3, pattern3) << endl;

    // Test Case 4: Empty pattern
    string text4 = "Algorithms";
    string pattern4 = "";
    cout << "Test Case 4 (Empty Pattern): "
         << findPattern(text4, pattern4) << endl;

    return 0;
}