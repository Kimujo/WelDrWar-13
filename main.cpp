#include <iostream>
using namespace std;

/*Problem_9

int main() {
    int a, b, c;
    int *p[3]={&a, &b, &c};

    cout << "Let's hear from you, brother: ";
    cin >> a >> b >> c;

    cout << **(p+0) << " " << **(p+1) << " " << **(p+2) << " " << endl;

    return 0;
}

Problem_10

int main() {
    int arr[5]= {9, 3, 7, 1, 6};
    int *p = arr;
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, arr + n);  //https://www.geeksforgeeks.org/cpp/sort-c-stl/
    for (int i = 0; i < n; i++) {
        cout << *(p + i) << " ";
    }

    return 0;
}

Problem_11

int main() {
    const char* suit[4] = {"Hearts", "Diamonds", "Clubs", "Spades"};

    for (int i = 0; i < 4; i++) {
        cout << suit[i] << " ";
    }

    return 0;
}

Problem_12

int main() {
    const char* WEEK[7] = {"Monday000", "Tuesday00", "Wednesday", "Thursday0", "Friday000", "Saturday0", "Sunday000"};
    int index;

    cout << "Tell me, what index number would you like to choose(0-9): ";
    cin >> index;

    for (int i = 0; i < 6; i++) {
        const char* let = WEEK[i];
        cout << *(let + index) << endl;
    }

    return 0;
}

Problem_16*/


    int add(int a, int b) {
        return a + b;
    }
    int multiply(int e, int i) {
        return e * i;
    }
    int divide(int k, int c) {
        return k / c;
    }

    int main() {
    int (*fptr)(int, int);   // function pointer

    int choice;
    cout << "Choose your operation (+ = add, * = multiply, / = divide): ";
    cin >> choice;

    if (choice == '+') {
        fptr = add;
    } else if (choice == '*') {
        fptr = multiply;
    } else if (choice == '/') {
        fptr = divide;
    } else {
    cout << "No, no, no. That's not how we do things.\n";
        return 1;
    }

    int x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;


    int result = fptr(x, y);

    cout << "Wow, look at your result: " << result << endl;

        return 0;
    }