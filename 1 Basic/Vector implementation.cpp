#include <iostream>

class Vector {
private:
    int* data;
    int size;
    int capacity;

public:
    // Constructor
    Vector() {
        size = 0;
        capacity = 1;
        data = new int[capacity];
    }

    // Destructor
    ~Vector() {
        delete[] data;
    }

    // Function to add an element to the vector
    void push_back(int value) {
        if (size == capacity) {
            // Increase capacity if needed
            capacity *= 2;
            int* newData = new int[capacity];
            for (int i = 0; i < size; i++) {
                newData[i] = data[i];
            }
            delete[] data;
            data = newData;
        }
        data[size] = value;
        size++;
    }

    // Function to get the size of the vector
    int getSize() const {
        return size;
    }

    // IMPRESSIVE
    // Function to access elements of the vector using operator[]
    int operator[](int index) const {
        if (index < 0 || index >= size) {
            throw std::out_of_range("Index out of range");
        }
        return data[index];
    }
};

int main() {
    Vector myVector;

    // Adding elements to the vector
    myVector.push_back(10);
    myVector.push_back(20);
    myVector.push_back(30);

    // Accessing elements using operator[]
    std::cout << "Size of the vector: " << myVector.getSize() << std::endl;
    std::cout << "Element at index 0: " << myVector[0] << std::endl;
    std::cout << "Element at index 1: " << myVector[1] << std::endl;
    std::cout << "Element at index 2: " << myVector[2] << std::endl;

    return 0;
}
