#include "array.h"

int SmartArray::counter=0;

SmartArray::SmartArray(int size, int value){
    if(size<0){
        throw "error: negative size";
    }

    capacity=size;

    this->data=new int[capacity];

    for(int i=0; i<size; ++i){
        this->data[i]=value;
    }

    ++counter;
}

SmartArray::SmartArray(const SmartArray& rhs) : size(rhs.size), capacity(rhs.capacity){
    data=new int [capacity];

    for(int i=0; i<capacity;++i){
        data[i]=rhs.data[i];
    }

    ++counter;
}

SmartArray::SmartArray(SmartArray&& rhs){
    data=rhs.data;
    size=rhs.size;
    capacity=rhs.capacity;

    rhs.data=nullptr;
    rhs.size=0;
    rhs.capacity=0;

    ++counter;
}


SmartArray::~SmartArray(){
    if(data!=nullptr){
        delete[] data;
        data=nullptr;
    }

    --counter;
}


SmartArray& SmartArray::operator=(const SmartArray& rhs) noexcept{
    if(this!=&rhs){
        if(this!=nullptr){
            delete[] data;
            size=rhs.size;
            capacity=rhs.capacity;
            data=new int[capacity];

            for(int i=0; i<capacity;++i){
            data[i]=rhs.data[i];
            }
        }
    }
}

SmartArray& SmartArray::operator=(SmartArray&& rhs) noexcept{
    if(this!=&rhs){
        delete[] data;
        data=rhs.data;
        size=rhs.size;
        capacity=rhs.capacity;

        rhs.data=nullptr;
        rhs.size=0;
        rhs.capacity=0;
    }
}