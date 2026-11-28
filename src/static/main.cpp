#include "VectorNd.h"
#include "StaticVectorOfVectors.h"
using namespace std;

int main(){
  const double wartosci[] = {1,2,3,123,21,3,124,213,13,123,1};
  const double wartosci2[] = {4,5,6,12,33};
  // VectorNd A[] = {VectorNd(wartosci,10)};
  VectorOfVectors A;
  cin>>A;
  // VectorOfVectors B(A, 1);
  // VectorOfVectors C(B);
  // C = B;
  
  cout<<A;
  return 0;
}
