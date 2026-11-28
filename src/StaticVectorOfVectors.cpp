
#include "StaticVectorOfVectors.h"

#include <string>
#include <sstream>
#include <utility>

VectorOfVectors::VectorOfVectors(VectorNd vectors[], int size) : _size(size) {
    for (int i = 0; i < _size; i++) {
        _vectors[i] = vectors[i];
    }
}

VectorOfVectors::VectorOfVectors(const VectorOfVectors& VV) : _size(VV._size) {
    for (int i = 0; i < _size; i++) {
        _vectors[i] = VV._vectors[i];
    }
}

VectorOfVectors::VectorOfVectors() : _size(0) {}

VectorOfVectors::~VectorOfVectors() {
    cout << "Destruktor StaticVectorOfVectors" << endl;
}

const VectorOfVectors& VectorOfVectors::operator=(const VectorOfVectors& right) {
    VectorOfVectors tmp(right);

    swap(_size, tmp._size);
    swap(_vectors, tmp._vectors);

    return *this;
}

ostream& operator<<(ostream& left, VectorOfVectors& right) {
    for (int i = 0; i < right._size; i++) {
        left << "VectorOfVectors[" << i << "] = ";
        left << right._vectors[i] << endl;
    }

    return left;
}

istream& operator>>(istream& left, VectorOfVectors& right) {
    int i = 0, j = right._size;
    double buffer[100];

    string line;
    getline(left, line);

    stringstream ss(line);
    string part;

    while (getline(ss, part, ',')) {
        stringstream nums(part);
        double x;

        while (i < 100 && nums >> x) {
            buffer[i++] = x;
        }

        right._vectors[j++] = VectorNd(buffer, i);

        i = 0;
    }

    right._size = j;

    return left;
}
