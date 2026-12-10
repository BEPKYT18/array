#ifndef ARRAY_H
#define ARRAY_H

class SmartArray{
private:
    int* data;
    int size;
    int capacity;
    static int counter;
public:
    SmartArray(int = 10, int = 0);
    SmartArray(const SmartArray&);
    SmartArray(SmartArray&&) noexcept;

    ~SmartArray();

    SmartArray& operator=(const SmartArray&);
    SmartArray& operator=(SmartArray&&) noexcept;
};


#endif