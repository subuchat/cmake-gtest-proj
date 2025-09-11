#include<vector>

template <typename T>
class MyArray {
private:
    std::vector<T> elements;
public:
    MyArray(size_t size) : elements(size) {}
    // C++ automatically deletes vector elements
    /*~ MyArray() { 
        delete elements[];
    }*/
    T& operator[](size_t index) {
        return elements[index];
    }
    size_t size() const {
        return elements.size();
    }
    void push(T data){
        elements.push_back(data);
    }
    T pop(){
        T value = elements.back();
        elements.pop_back();
        return value;
    }
};