#include <iostream>
using namespace std;

template <class type> class Stack
{
private:
    type* arr;
    int top;
    int size;

    void resize()
    {
        type* newArr = new type[size * 2];

        for (int i = 0; i <= top; i++)
        {
            newArr[i] = arr[i];
        }
        
        delete[] arr;
        arr = newArr;
        size *= 2;
    }

public:
    Stack() : top(-1), size(10)
    {
        arr = new type[size];
    }

    Stack(int s) : top(-1), size(s)
    {
        arr = new type[size];
    }

    Stack(const Stack& other) : top(other.top), size(other.size)
    {
        arr = new type[size];
        for (int i = 0; i <= top; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    Stack& operator=(const Stack& other)
    {
        if (this != &other)
        {
            delete[] arr;
            top = other.top;
            size = other.size;
            arr = new type[size];
            for (int i = 0; i <= top; i++)
            {
                arr[i] = other.arr[i];
            }
        }
        return *this;
    }

    ~Stack()
    {
        delete[] arr;
    }

    bool isEmpty()
    {
        return top == -1;
    }

    bool isFull()
    {
        return top == size - 1;
    }

    void push(type value)
    {
        if (isFull())
        {
            resize();
        }
        arr[++top] = value;
    }

    type pop()
    {
        if (isEmpty())
        {
            throw runtime_error("Stack underflow");
        }
        return arr[top--];
    }
};

int main()
{
    Stack<int> stack;
    stack.push(10);
    stack.push(20);
    stack.push(30);
    Stack<int> stack2(stack);
    cout << "Popped element: " << stack2.pop() << endl; // Should print 30
    cout << "Popped element: " << stack2.pop() << endl; // Should print 20
    cout << "Popped element: " << stack2.pop() << endl; // Should print 10
	
    try { stack2.pop(); }
    catch (const runtime_error& e)
    {
        cout << e.what() << endl;
    }

    return 0;
}