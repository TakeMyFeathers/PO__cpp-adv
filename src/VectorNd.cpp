#pragma once
#include <iostream>
#include <fstream>
using namespace std;

class VectorNd {
  double* _liczby; //pole ze wskaźnikiem liczb
  int _wymiar; //wymiar wektora
  public:
  VectorNd (const double liczby[],int wymiar){ //konstruktor
    _liczby = new double[wymiar];
    _wymiar = wymiar;
    for(int i=0;i<_wymiar;i++)
      _liczby[i] = liczby[i];
  }
  VectorNd(){
    _liczby = NULL;
    _wymiar = 0;
  }
  ~VectorNd(){
    cout << "zwalniam pamiec pod adresem: " << _liczby <<endl;
    delete[] _liczby;
  }
  VectorNd(const VectorNd& oryginal){ //konstruktor kopiujący
    cout<< "Wywołanie konstruktora kopiującego"<<endl;
    _liczby = new double[oryginal._wymiar];
    _wymiar = oryginal._wymiar;
    for(int i=0;i<_wymiar;i++)
      _liczby[i] = oryginal._liczby[i];
  }
  VectorNd& operator=(const VectorNd& right){ //implementacja operatora przypisania
    if(_wymiar!=right._wymiar){ //gdy zgodne wymiary nie potrzeba realokować pamięci
      delete[] _liczby;
      _liczby = new double[right._wymiar]; //alokacja pamięci dla nowego wymiaru
      _wymiar=right._wymiar;
    }
    for(int i=0;i<_wymiar;i++)
      _liczby[i] = right._liczby[i];
    return *this;
  }
  double getCoef(int index){ //pomocznicza metoda
    return _liczby[index];
  }
  int getDim(){ //pomocznicza metoda
    return _wymiar;
  }
  void setCoef(double wartosc,int index){
    _liczby[index] = wartosc;
  }
  void getCoefs(double liczby[]){ //metoda publiczna
    for(int i=0;i<_wymiar;i++)
      liczby[i] = _liczby[i];
  }
  private:
  void wypisz(ostream & out = cout){
	  out<<"⟨";
	  for(int i=0;i<_wymiar;i++){
		  if(i!=_wymiar-1) out<<_liczby[i]<<",";
		  else out<<_liczby[i];
	  }
	  out<<"⟩";
  }
  friend ostream& operator<<(ostream & left,VectorNd& right)
  {
    right.wypisz(left); //wolno wywołać gdyż operator jest friend
    return left;
  }
};

