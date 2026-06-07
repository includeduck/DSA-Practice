#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T> class Deque
{
private:
    T *data;
    int capacity;
    int frontIndex;
    int backIndex;
    int size;

    void resize()
    {
        int newCapacity = capacity * 2;
        T *newData = new T[newCapacity];

        int current = frontIndex;
        for (int i = 0; i < size; i++)
        {
            newData[i] = data[current];
            current = (current + 1) % capacity;
        }

        delete[] data;
        data = newData;
        capacity = newCapacity;
        frontIndex = 0;
        backIndex = size - 1;
    }

public:
    Deque(int initialCapacity = 10) : capacity(initialCapacity), frontIndex(0), backIndex(-1), size(0)
    {
        if (initialCapacity <= 0)
        {
            throw invalid_argument("Capacity must be positive");
        }
        data = new T[capacity];
    }

    Deque(const Deque &other) : capacity(other.capacity), frontIndex(other.frontIndex), backIndex(other.backIndex), size(other.size)
    {
        data = new T[capacity];
        for (int i = 0; i < capacity; i++)
        {
            data[i] = other.data[i];
        }
    }

    Deque &operator=(const Deque &other)
    {
        if (this != &other)
        {
            delete[] data;

            capacity = other.capacity;
            frontIndex = other.frontIndex;
            backIndex = other.backIndex;
            size = other.size;

            data = new T[capacity];
            for (int i = 0; i < capacity; i++)
            {
                data[i] = other.data[i];
            }
        }
        return *this;
    }

    ~Deque()
    {
        delete[] data;
    }

    void push_front(const T &value)
    {
        if (size == capacity)
        {
            resize();
        }

        frontIndex = (frontIndex - 1 + capacity) % capacity;
        data[frontIndex] = value;
        size++;

        if (size == 1)
        {
            backIndex = frontIndex;
        }
    }

    void push_back(const T &value)
    {
        if (size == capacity)
        {
            resize();
        }

        backIndex = (backIndex + 1) % capacity;
        data[backIndex] = value;
        size++;

        if (size == 1)
        {
            frontIndex = backIndex;
        }
    }

    void pop_front()
    {
        if (empty())
        {
            throw runtime_error("Cannot pop from empty deque");
        }

        frontIndex = (frontIndex + 1) % capacity;
        size--;

        if (empty())
        {
            backIndex = -1;
        }
    }

    void pop_back()
    {
        if (empty())
        {
            throw runtime_error("Cannot pop from empty deque");
        }

        backIndex = (backIndex - 1 + capacity) % capacity;
        size--;

        if (empty())
        {
            frontIndex = 0;
            backIndex = -1;
        }
    }

    T &front()
    {
        if (empty())
        {
            throw runtime_error("Deque is empty");
        }
        return data[frontIndex];
    }

    const T &front() const
    {
        if (empty())
        {
            throw runtime_error("Deque is empty");
        }
        return data[frontIndex];
    }

    T &back()
    {
        if (empty())
        {
            throw runtime_error("Deque is empty");
        }
        return data[backIndex];
    }

    const T &back() const
    {
        if (empty())
        {
            throw runtime_error("Deque is empty");
        }
        return data[backIndex];
    }

    bool empty() const
    {
        return size == 0;
    }

    int getSize() const
    {
        return size;
    }

    int getCapacity() const
    {
        return capacity;
    }

    T &at(int index)
    {
        if (index < 0 || index >= size)
        {
            throw out_of_range("Index out of range");
        }
        return data[(frontIndex + index) % capacity];
    }

    const T &at(int index) const
    {
        if (index < 0 || index >= size)
        {
            throw out_of_range("Index out of range");
        }
        return data[(frontIndex + index) % capacity];
    }

    T &operator[](int index)
    {
        return data[(frontIndex + index) % capacity];
    }

    const T &operator[](int index) const
    {
        return data[(frontIndex + index) % capacity];
    }

    void display() const
    {
        cout << "Deque (size=" << size << ", capacity=" << capacity << "): ";
        if (empty())
        {
            cout << "empty";
        }
        else
        {
            int current = frontIndex;
            for (int i = 0; i < size; i++)
            {
                cout << data[current] << " ";
                current = (current + 1) % capacity;
            }
        }
        cout << endl;
    }
};

int main()
{
    try
    {
        Deque<int> dq;

        cout << "=== Testing push operations ===" << endl;
        dq.push_back(1);
        dq.push_back(2);
        dq.push_back(3);
        dq.push_front(0);
        dq.push_front(-1);
        dq.display();

        cout << "\n=== Testing access operations ===" << endl;
        cout << "Front: " << dq.front() << endl;
        cout << "Back: " << dq.back() << endl;
        cout << "Element at index 2: " << dq[2] << endl;

        cout << "\n=== Testing pop operations ===" << endl;
        dq.pop_front();
        cout << "After pop_front: ";
        dq.display();

        dq.pop_back();
        cout << "After pop_back: ";
        dq.display();

        cout << "\n=== Testing resize functionality ===" << endl;
        Deque<int> smallDq(3);
        cout << "Initial capacity: " << smallDq.getCapacity() << endl;

        smallDq.push_back(1);
        smallDq.push_back(2);
        smallDq.push_back(3);
        smallDq.push_back(4);
        cout << "After pushing 4 elements: ";
        smallDq.display();
        cout << "New capacity: " << smallDq.getCapacity() << endl;

        cout << "\n=== Testing copy operations ===" << endl;
        Deque<int> dq2 = dq;
        cout << "Original: ";
        dq.display();
        cout << "Copy: ";
        dq2.display();

        Deque<int> dq3;
        dq3 = dq;
        cout << "Assigned: ";
        dq3.display();

        cout << "\n=== Testing error conditions ===" << endl;
        Deque<int> emptyDq;
        try
        {
            emptyDq.front();
        }
        catch (const runtime_error &e)
        {
            cout << "Caught expected error: " << e.what() << endl;
        }

        try
        {
            emptyDq.pop_back();
        }
        catch (const runtime_error &e)
        {
            cout << "Caught expected error: " << e.what() << endl;
        }
    }
    catch (const exception &e)
    {
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}