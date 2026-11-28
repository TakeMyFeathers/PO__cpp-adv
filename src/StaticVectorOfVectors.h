#pragma once
#include <iostream>
#include "VectorNd.h"

using namespace std;

const int N = 10;

class VectorOfVectors {
    int _size;
    VectorNd _vectors[N];

public:
    VectorOfVectors(VectorNd vectors[], int size);
    VectorOfVectors(const VectorOfVectors& VV);
    VectorOfVectors();
    ~VectorOfVectors();

    const VectorOfVectors& operator=(const VectorOfVectors& right);

    friend ostream& operator<<(ostream& left, VectorOfVectors& right);
    friend istream& operator>>(istream& left, VectorOfVectors& right);

    int get_size() const { return _size; }
    const VectorNd& get_element(int index) const { return _vectors[index]; }
};

