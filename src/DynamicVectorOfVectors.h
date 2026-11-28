#pragma once
#include <iostream>
#include "VectorNd.h"

using namespace std;

class VectorOfVectors {
    VectorNd* _vectors;
    int _size;

public:
    VectorOfVectors(VectorNd vectors[], int size);
    VectorOfVectors(const VectorOfVectors& VV);
    VectorOfVectors();
    ~VectorOfVectors();

    VectorOfVectors& operator=(const VectorOfVectors& right);

    friend ostream& operator<<(ostream& left, const VectorOfVectors& right);
    friend istream& operator>>(istream& left, VectorOfVectors& right);
};

