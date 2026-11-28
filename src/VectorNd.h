#pragma once
#include <iostream>

using namespace std;

class VectorNd {
    double* _liczby;
    int _wymiar;

public:
    VectorNd(const double liczby[], int wymiar);
    VectorNd();
    ~VectorNd();

    VectorNd(const VectorNd& oryginal);
    VectorNd& operator=(const VectorNd& right);

    double getCoef(int index);
    int getDim();
    void setCoef(double wartosc, int index);
    void getCoefs(double liczby[]);

private:
    void wypisz(ostream& out = cout);

    friend ostream& operator<<(ostream& left, VectorNd& right);
};

