
#include "VectorNd.h"

VectorNd::VectorNd(const double liczby[], int wymiar) {
    _liczby = new double[wymiar];
    _wymiar = wymiar;

    for (int i = 0; i < _wymiar; i++)
        _liczby[i] = liczby[i];
}

VectorNd::VectorNd() {
    _liczby = NULL;
    _wymiar = 0;
}

VectorNd::~VectorNd() {
    // cout << "VectorNd::zwalniam pamiec pod adresem: " << _liczby << endl;
    delete[] _liczby;
}

VectorNd::VectorNd(const VectorNd& oryginal) {
    // cout << "VectorNd::Wywołanie konstruktora kopiującego" << endl;

    _liczby = new double[oryginal._wymiar];
    _wymiar = oryginal._wymiar;

    for (int i = 0; i < _wymiar; i++)
        _liczby[i] = oryginal._liczby[i];
}

VectorNd& VectorNd::operator=(const VectorNd& right) {
    if (_wymiar != right._wymiar) {
        delete[] _liczby;
        _liczby = new double[right._wymiar];
        _wymiar = right._wymiar;
    }

    for (int i = 0; i < _wymiar; i++)
        _liczby[i] = right._liczby[i];

    return *this;
}

double VectorNd::getCoef(int index) {
    return _liczby[index];
}

int VectorNd::getDim() {
    return _wymiar;
}

void VectorNd::setCoef(double wartosc, int index) {
    _liczby[index] = wartosc;
}

void VectorNd::getCoefs(double liczby[]) {
    for (int i = 0; i < _wymiar; i++)
        liczby[i] = _liczby[i];
}

void VectorNd::wypisz(ostream& out) {
    out << "⟨";

    for (int i = 0; i < _wymiar; i++) {
        if (i != _wymiar - 1)
            out << _liczby[i] << ",";
        else
            out << _liczby[i];
    }

    out << "⟩";
}

ostream& operator<<(ostream& left, VectorNd& right) {
    right.wypisz(left);
    return left;
}
