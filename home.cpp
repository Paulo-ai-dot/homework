#include <iostream>
using namespace std;

// Global variable (Stored in DATA segment)
// Slide 12: g_num1 = 10
int g_num1 = 10; 

int main() {
    // Local variables (Stored in STACK segment)
    // Slide 16: a=3, b=5, c=100
    int a = 3;
    int b = 5;
    int c = 100;
    
    // Pointers (Stored in STACK, pointing to HEAP)
    // Slide 13 & 18: *ptr1=5, *ptr2=10
    int* ptr1 = new int(5); 
    int* ptr2 = new int(10);

    // Slide 21: n1=a, n2=b, tmp=50
    int n1 = a;
    int n2 = b;
    int tmp = 50;

    // Slide 22: tmp = 8
    tmp = 8; 

    // Slide 23: c = 8
    c = 8;

    cout << "Final value of c: " << c << endl; 

    delete ptr1;
    delete ptr2;

    return 0;
}