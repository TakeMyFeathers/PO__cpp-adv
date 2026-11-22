#include <string>
#include <sstream>
#include <utility>
#include <iostream>
#include "VectorNd.cpp"
using namespace std;

class VectorOfVectors{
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

VectorOfVectors::VectorOfVectors(VectorNd vectors[], int size):_size(size){
	_vectors = new VectorNd[_size];

	for(int i=0;i<_size;i++){
		_vectors[i] = vectors[i]; 
	}  
}

VectorOfVectors::VectorOfVectors(const VectorOfVectors& VV):_size(VV._size){
	_vectors = new VectorNd[_size];

	for(int i=0;i<_size;i++){
		_vectors[i] = VV._vectors[i]; 
	} 
}

VectorOfVectors::VectorOfVectors(){
	_vectors = NULL;
	_size = 0;
}

VectorOfVectors::~VectorOfVectors(){
	cout<<"Destruktor DynamicVectorOfVectors"<<endl;
	delete[] _vectors;
}

VectorOfVectors& VectorOfVectors::operator=(const VectorOfVectors& right){
	VectorOfVectors tmp(right);

	swap(_size, tmp._size);
	swap(_vectors, tmp._vectors);

	return *this;
} 

ostream& operator<<(ostream& left, const VectorOfVectors& right){
	for(int i=0;i<right._size;i++){
		left<<"VectorOfVectors["<<i<<"] = ";
		left<<right._vectors[i]<<endl;
	}

	return left; 
}

istream& operator>>(istream& left, VectorOfVectors& right){
	int i= 0, j = 0;
	double buffer[100];
	
	string line;
	getline(left, line);

	stringstream ss(line);
	string part;

	while(getline(ss, part, ',')){
		stringstream nums(part);
		double x;

		i = 0;

		while(i<100 && nums >> x){
			buffer[i++]=x;
		}
		VectorNd* tmp = new VectorNd[j+1];

		for(int k=0;k<j;k++){
			tmp[k] = right._vectors[k];
		}

		tmp[j] = VectorNd(buffer, i);

		delete[] right._vectors;
		right._vectors = tmp;

		j++;
	}
	right._size = j;

	return left; 
}
