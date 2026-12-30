#ifndef VECTOR_HH
#define VECTOR_HH

#include <algorithm>
#include <iostream>
#include "assert.hh"
namespace pro2 {

template <typename T>
class Vector {

 private:
    int size_;
    int capacity_;

    T *data_;

    static constexpr int initial_capacity_ = 4;

 public:

    Vector() : data_(nullptr), size_(0), capacity_(0) {}

    bool empty() const {
        return size_ == 0;
    }

    int size(){

        return size_;
    }

    int capacity()const{

        return capacity_;
    }

    using iterator = T*;

    using  const_iterator = const T*;

    iterator begin(){

        return data_;
    }

    iterator end(){

        return data_+size_;
    }
    const_iterator begin()const{

        return data_;
    }

    const_iterator end()const{

        return data_+size_;
    }

    Vector(int n){

        if(n<0){throw std::out_of_range ("Vector::Vector(int): mida negativa!");}


        size_ = n;

        data_ = new T[n];

        capacity_ = n;
    }

    Vector(int n, const T& a){

        if(n<0){throw std::out_of_range ("Vector::Vector(int, const T&): mida negativa!");}


        size_ = n;

        data_ = new T[n];

        capacity_ = n;

        if(n>0){        
            
            for(int i = 0 ; i<size_; ++i){

                *(data_+i) = a;
            }

        }

        else{data_ = nullptr;}



    }

    T& operator [](int i){
        
        if(i>=size_ || i<0){throw std::out_of_range ("Vector::operator[]: índex fora de rang!");}


       else{return *(data_+i);} 
    }

    const T& operator [](int i) const{

        if(i>=size_ || i<0){throw std::out_of_range ("Vector::operator[]: índex fora de rang!");}

        else {return *(data_+i);}
    }

    void reallocate_(int new_capacity){

        T *new_data_ = new T[new_capacity];

        int new_size_ = std::min(new_capacity,size_);

        for(int i = 0; i<new_size_; ++i){

            new_data_[i] = data_[i];
        }

        delete[] data_;

        data_ = new_data_;

        size_ = new_size_;

        capacity_ = new_capacity;
    }

    void push_back(const T& a){

        if(size_ == capacity_){

            reallocate_(capacity_ == 0 ? initial_capacity_ : 2*capacity_);
        }

        data_[size_] = a;

        size_++;

    }

    void pop_back(){


        if(size_==0){throw std::out_of_range ("Vector::pop_back: vector buit!");}

        else{
            
            --size_;

            if(size_<capacity_/4){

                reallocate_(capacity_/2);
            }
        }
    }

    void resize(int n){

        if(n<0){throw std::out_of_range ("Vector::resize: mida negativa!");}


        reallocate_(n);

        size_ = n;
    }

    void reserve(int n) {

        if(n<0){throw std::out_of_range ("Vector::reserve: capacitat negativa!");}

        if (n > capacity_) {
            reallocate_(n);
        }
    }
    
    Vector(const Vector& other):data_(new T[other.capacity_]), size_(other.size_), capacity_(other.capacity_){

        for(int i = 0; i<size_; ++i){

            data_[i]=other.data_[i];
        }
    }

    Vector operator=(const Vector& other){

        if(this != &other){

            delete[] data_;

            capacity_ = other.capacity_;

            size_ = other.size_;

            data_ = new T[capacity_];

            for(int i = 0; i<size_; ++i){

                data_[i]=other.data_[i];
            }
        }
        
        return *this;
    }

    void clear(){

        delete[] data_;

        size_ = 0;

        capacity_ = 0;

        data_ = nullptr;

    }

    ~Vector() {
        delete[] data_;
    }

};

} // namespace pro2

#endif