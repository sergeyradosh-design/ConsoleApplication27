// ConsoleApplication27.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class StackStatic {
private:
    char* arr;
    int top;
    int capacity;
public:
    StackStatic(int size = 10) {
        capacity = size;
        arr = new char[capacity];
        top = -1;
    }
    ~StackStatic() {
        delete[] arr;
    }
    //  push
    void push(char c) {
        if (!IsFull()) {
            arr[++top] = c;
        }
    }
    // pop
    char pop() {
        if (!IsEmpty()) {
            return arr[top--];
        }
        throw out_of_range("Stack empty");
    }
    // count
    int count() {
        return top + 1;
    }
    //  IsEmpty
    bool IsEmpty() {
        return top == -1;
    }
    // IsFull
    bool IsFull() {
        return top == capacity - 1;
    }
    // clear
    void clear() {
        top = -1;
    }
    // peek
    char peek() {
        if (!IsEmpty())
            return arr[top];
        throw out_of_range("Stack empty");
    }
    void show() {
        for (int i = 0; i <= top; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};


class StackDynamic {
private:
    char* arr;
    int top;
    int capacity;
    //  розширення
    void resize() {
        int newCapacity = capacity * 2;
        char* newArr = new char[newCapacity];
        for (int i = 0; i <= top; i++)
            newArr[i] = arr[i];
        delete[] arr;
        arr = newArr;
        capacity = newCapacity;
    }
public:
    StackDynamic(int size = 5) {
        capacity = size;
        arr = new char[capacity];
        top = -1;
    }
    ~StackDynamic() {
        delete[] arr;
    }
    void push(char c) {
        if (IsFull()) {
            resize();
        }
        arr[++top] = c;
    }
    char pop() {
        if (!IsEmpty()) {
            return arr[top--];
        }
        throw out_of_range("Stack empty");
    }
    int count() {
        return top + 1;
    }
    bool IsEmpty() {
        return top == -1;
    }
    bool IsFull() {
        return top == capacity - 1;
    }
    void clear() {
        top = -1;
    }
    char peek() {
        if (!IsEmpty())
            return arr[top];
        throw out_of_range("Stack empty");
    }
    void show() {
        for (int i = 0; i <= top; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};
int main() {
    cout << "Static Stack:\n";
    StackStatic s(5);
    s.push('A');
    s.push('B');
    s.push('C');
    s.show();
    cout << "Top: " << s.peek() << endl;
    cout << "Pop: " << s.pop() << endl;
    s.show();
    cout << "\nDynamic Stack:\n";
    StackDynamic ds(2);
    ds.push('X');
    ds.push('Y');
    ds.push('Z'); 
    ds.show();
    cout << "Count: " << ds.count() << endl;
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
