#include <iostream>
#include <algorithm>

using namespace std;

template <class type> class Array
{
private:
    type* arr;
    int size;
    int length;

    void resize()
    {
        type* newarr = new type[size * 2];
        for (int i = 0; i < length; i++)
        {
            newarr[i] = arr[i];
        }
        delete[] arr;
        arr = newarr;
        size *= 2;
    }

public:
    Array() : size(1), length(0)
    {
        arr = new type[size];
    }

    Array(int s, type val) : size(s), length(s)
    {
        arr = new type[size];
        for (int i = 0; i < size; i++)
        {
            arr[i] = val;
        }
    }

    Array(int s) : size(s), length(0)
    {
        arr = new type[size];
    }

    Array(const Array& other) : size(other.size), length(other.length)
    {
        arr = new type[size];
        for (int i = 0; i < length; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    ~Array()
    {
        delete[] arr;
    }

    void display() const
    {
        cout << "Array Contents:\n";
        for (int i = 0; i < length; i++)
        {
            cout << arr[i] << " ";
        }
        cout << "\n";
    }

    void append(type val)
    {
        if (length >= size)
        {
            resize();
        }
        arr[length++] = val;
    }

    void insert(int idx, type val)
    {
        if (idx < 0 || idx > length)
        {
            throw out_of_range("Index out of range");
        }

        if (length >= size)
        {
            resize();
        }

        for (int i = length; i > idx; i--)
        {
            arr[i] = arr[i - 1];
        }

        arr[idx] = val;
        length++;
    }

    void remove(int idx)
    {
        if (idx < 0 || idx >= length)
        {
            throw out_of_range("Index out of range");
        }

        for (int i = idx; i < length - 1; i++)
        {
            arr[i] = arr[i + 1];
        }

        length--;
    }

    type& operator[](int idx)
    {
        if (idx < 0 || idx >= length)
        {
            throw out_of_range("Index out of range");
        }

        return arr[idx];
    }

    bool operator==(const Array& other) const
    {
        if (length != other.length) return false;
        for (int i = 0; i < length; i++)
        {
            if (arr[i] != other.arr[i]) return false;
        }
        return true;
    }

    bool operator!=(const Array& other) const
    {
        return !(*this == other);
    }

    Array& operator=(const Array& other)
    {
        if (this == &other) return *this;

        delete[] arr;
        size = other.size;
        length = other.length;
        arr = new type[size];
        for (int i = 0; i < length; i++)
        {
            arr[i] = other.arr[i];
        }

        return *this;
    }

    bool linear_search(type val) const
    {
        for (int i = 0; i < length; ++i)
        {
            if (arr[i] == val)
            {
                return true;
            }
        }
        return false;
    }

    void sort()
    {
        std::sort(arr, arr + length);
    }

    bool binary_search(int lower, int upper, type val) const
    {
        if (lower > upper) return false;

        int mid = (lower + upper) / 2;

        if (arr[mid] == val) return true;

        if (val > arr[mid]) return binary_search(mid + 1, upper, val);
        else return binary_search(lower, mid - 1, val);
    }

    int get_size() const { return size; }
    int get_length() const { return length; }

    type get(int idx) const
    {
        if (idx >= length || idx < 0) throw out_of_range("Index out of Bounds!");

        return arr[idx];
    }

    type Max()
    {
        type init = arr[0];

        for (int i = 1; i < length; i++)
        {
            if (arr[i] > init) init = arr[i];
        }

        return init;
    }

    type Min()
    {
        type init = arr[0];

        for (int i = 1; i < length; i++)
        {
            if (arr[i] < init) init = arr[i];
        }

        return init;
    }

    void set(int idx, type val)
    {
        if (idx < 0 || idx >= length) throw out_of_range("Index out of Bounds!");

        arr[idx] = val;
    }

    void reverse()
    {
        if (length == 0) throw runtime_error("Attempted to Reverse an Empty Array!");

        for (int i = 0; i < length / 2; i++)
        {
            type temp = arr[i];
            arr[i] = arr[length - i - 1];
            arr[length - i - 1] = temp;
        }
    }

    void reverse(int start, int end)
    {
        while (start < end)
        {
            swap(arr[start], arr[end]);
            ++start;
            --end;
        }
    }

    void shift(int n) // Circular shift
    {
        if (length == 0 || n == 0) return;

        n %= length;
        if (n < 0) n += length;

        reverse(0, length - 1);
        reverse(0, n - 1);
        reverse(n, length - 1);
    }

    void merge(const Array& other)
    {
        int new_size = size + other.get_size();
        int new_length = length + other.get_length();
        Array old(*this);
        delete[] arr;
        arr = new type[new_size];

        for (int i = 0; i < old.length; i++)
        {
            arr[i] = old[i];
        }

        for (int i = 0; i < other.get_length(); i++)
        {
            arr[i + old.length] = other.get(i);
        }

        size = new_size;
        length = new_length;
    }

    Array merge_better(const Array& other)
    {
        sort();
        std::sort(other, other + other.get_length());
        Array<type> newArr(size + other.get_size());

        int i, j, k = 0;

        while (i != length || j != other.get_length())
        {
            if (arr[i] < other.get(j))
            {
                newArr.set(k++, arr[i++]);
            }
            else if (arr[i] >= other.get(j++))
            {
                newArr.set(k++, other.get(j));
            }
        }
    }

};

int main()
{
    Array<int> intarr;
    intarr.append(10);
    intarr.append(30);
    intarr.append(40);
    intarr.append(37);
    intarr.append(11);
    intarr.append(23);

    cout << "Before Reverse!\n";
    intarr.display();

    cout << "\n\nAfter Reverse!\n";
    intarr.reverse();
    intarr.display();

    cout << "\n\n";

    Array<int> arr;
    arr.append(3434);
    arr.append(321);
    arr.append(34);

    arr.merge(intarr);

    cout << "\n\n";
    arr.display();

    return 0;
}