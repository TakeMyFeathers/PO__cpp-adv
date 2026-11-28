#include "VectorNd.h"
#include "DynamicVectorOfVectors.h"
using namespace std;

int main(){
  double a1[] = {1, 2};
  double a2[] = {3, 4, 5};
  double a3[] = {7, 8, 10, 42};

  VectorNd vectors1[] = {
    VectorNd(a1, 2),
    VectorNd(a2, 3),
    VectorNd(a3, 4)
  };

  VectorNd vectors2[] ={
    VectorNd(a2,3)
  };

  VectorOfVectors A(vectors1, 3);

  cout<<"Utworzenie obiektu A"<<endl;
  cout<<A;
  cout<<"Wczytywanie do obiektu A"<<endl;
  cin>>A;
  cout<<"Stan A po wczytaniu"<<endl;
  cout<<A;

  cout<<"Utworzenie obiektu pustego B"<<endl;
  VectorOfVectors B;
  cout<<B<<endl;

  cout<<"Utworzenie obiektu C jako kopi A"<<endl;
  VectorOfVectors C(A);
  cout<<C<<endl;

  cout<<"Przypisanie obiektu C do obiektu B"<<endl;
  B = C;
  cout<<C<<endl;

  return 0;
}
